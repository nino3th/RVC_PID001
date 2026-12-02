/*
 * @date  
 *   2021/03/19
 *
 * @version 
 *   0.0.1
 *
 * @author 
 *   NinoLiu
 *
 * @file Driver_io.h 
 * 
 * @defgroup driver
 * @defgroup Driver_io
 * @ingroup driver
*/   
#include "iType.h"
#include "iDrive_Config.h"
//-------------------------------------------------------------------------------------------------
#ifndef IDRIVER_SYSTEM_H
#define IDRIVER_SYSTEM_H
//--------------------------------------------------------------------------------------------
#ifdef __cplusplus
extern "C" {
#endif
//-------------------------------------------------------------------------------------------------
#pragma pack(push,1)  //Data aligment
/**                                    	 
  * @ingroup Drive  
  *                   	 
  *   use to get Drive data for buffer format                      
  */  
typedef struct{                
//                  signed int Right;                /**< set calue of right motor output, if NOT  arrange in the range from PWM_MAX_VALUE ~ PWM_MIN_VALUE, it will stuck at the high value of limitation*/
//                  signed int Left; 	             /**< set calue of left motor output, if NOT  arrange in the range from PWM_MAX_VALUE ~ PWM_MIN_VALUE, it will stuck at the high value of limitation*/
										float linear;
										float Angular;
										float Body_linear;							/** get velocity value of body **/
										float Body_angular;							/** get angular value of body **/
										signed int Value;
              }DRIVE_DATA_STRUCT, *pDRIVE_DATA_STRUCT;

/**                                    	 
  * @ingroup Controller constant  
  *                   	 
  *   use to get PID constant to control driver system 
  */  							
typedef struct{
									float p;
									float i;
									float d;
							}CONTROLLER_DATA_STRUCT, *pCONTROLLER_DATA_STRUCT;

extern int DesireR, DesireL;
/**                                    	 
  * @ingroup Drive  
  *                   	 
  *   use to save the situation of module 
  */  
typedef struct{
                unsigned char Init          :8 ; /**< show he number of times for Drive be init */
                unsigned char PowerOn       :1 ; 
              }DRIVE_STAT_STRUCT, *pDRIVE_STAT_STRUCT;  
  
#pragma pack(pop)  //Data aligment
/**                                    	 
  * @ingroup Drive  
  *                   	 
  *                     
  */ 
typedef struct{
                Result (*Init)();                                 
//                Result (*Release)();                              /**< Release module .*/
                Result (*PowerOn)();                              /**< Give the power or clock */
//                Result (*PowerOff)();                             /**< Close the power or clock. */              
                Result (*State)(DRIVE_STAT_STRUCT *);             /**< get the status of Drive*/              
                Result (*GetData)(DRIVE_DATA_STRUCT *Data);       /**< Get output value of motor*/
                Result (*SetData)(const DRIVE_DATA_STRUCT *Data); /**< Set output value of motor*/
								Result (*SetPID)(const CONTROLLER_DATA_STRUCT *Data); /** **/
                Result (*Switch)(unsigned char OnOff);
              }DRIVE_STRUCT, *pDRIVE_STRUCT;
//-------------------------------------------------------------------------------------------------
extern pDRIVE_STRUCT GetDriveStr_Addr();	 //Get the Sonar data address
//-------------------------------------------------------------------------------------------------
#ifdef __cplusplus
}
#endif // extern "C" 
//-------------------------------------------------------------------------------------------------							
#endif
