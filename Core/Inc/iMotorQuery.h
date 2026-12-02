/*!
 * @date  
 *   2021/03/22
 *
 * @version 
 *   0.0.1
 *
 * @author 
 *   Nino
 *
 * @todo
 *    
 *   
 * 
 * @defgroup resource
 * @defgroup IMotorQuery
 * @ingroup resource
 * 
 *
 *  Query motor information
 */
//-------------------------------------------------------------------------------------------------
#include "iType.h"
//-------------------------------------------------------------------------------------------------
#ifndef I_MOTOR_QUERY_H
#define I_MOTOR_QUERY_H
//-------------------------------------------------------------------------------------------------
#ifdef __cplusplus
extern "C" {
#endif
//-------------------------------------------------------------------------------------------------
typedef struct{
                Result (*Init)();                        /**< Init module.*/
//                Result (*get_position)(FLOAT *);         /**< ???????????????? unit<mm> ??????????.*/
//                Result (*get_position_factor)(FLOAT *);  /**< ????? encoder count ???????? mm ?????.*/
                Result (*get_velocity_right_wheel)(signed int *);         		/*  <rpm> */
	              Result (*get_velocity_left_wheel)(signed int *);         		/*  <rpm> */
//		              Result (*get_velocity)(signed int *);         		/*  <rpm> */
//                Result (*get_current)(UINT16 *);         /**< ?????????? unit<mA> ?????????.*/
//                BOOL   (*is_moving)();
              }IMotorQuery;
//-------------------------------------------------------------------------------------------------
extern IMotorQuery* GetMotorQueryStr_Addr( );    
//-------------------------------------------------------------------------------------------------
#ifdef __cplusplus
}
#endif // extern "C"             
//-------------------------------------------------------------------------------------------------
#endif  //end I_MOTOR_QUERY_H
