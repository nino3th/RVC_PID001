/*
 * @date  
 *   2021/03/15
 *
 * @version 
 *   0.0.1
 *
 * @author 
 *   NinoLiu
 *
 * @file qep_io.h 
 * 
 * @defgroup driver
 * @defgroup qep_io
 * @ingroup driver
*/   
/* read the return back signal from motor encoder feedback, it's call positive direction if A phase is leads B phase
 *
 *           +------+      +------+      +------+      +
 *   A       |      |      |      |      |      |      |
 *     ------+      +------+      +------+      +------+
 *        +------+      +------+      +------+      +
 *   B    |      |      |      |      |      |      |
 *     ---+      +------+      +------+      +------+ 
 */
//-------------------------------------------------------------------------------------------------
#include "iType.h"

#ifndef I_QEP_IO_H
#define I_QEP_IO_H
//-------------------------------------------------------------------------------------------------
#ifdef __cplusplus
extern "C" {
#endif
//--------------------------------------------------------------------------------------------
  /**                                    	 
  * @ingroup QEP  
  *                   	 
  *  Used to read QEP required buffer format
  */  
typedef struct{
                signed int     VelocityRight;           /**< design for velocity controller using for right motor velocity information feedback unit:count/10ms. */
                signed int     VelocityLeft;            /**< design for velocity controller using for left motor velocity information feedback unit:count/10ms. */
              }QEP_DATA_STRUCT,*pQEP_DATA_STRUCT;

/**                                    	 
  * @ingroup QEP  
  *                   	 
  *  Declare operation interface 
  */ 
typedef struct{
                Result (*Init)();                       /**< intial module. */
                Result (*PowerOn)();                    /**< Supply power or supply clock */ 
                Result (*GetData)(QEP_DATA_STRUCT *);   /**< Get data from motor feedback. */
                Result (*ResetEncoder)();               /**< Reset odmoetry data to 0. */
              }QEP_STRUCT, *pQEP_STRUCT;                
//--------------------------------------------------------------------------------------------
/**
  * @ingroup QEP
  *
  * @brief 
    *   Get the interface of QEP module, it's similar with "NEW" features
  *
  * @return 
  *   Return 0  Can't get any operation entity
  * 
  */	
extern pQEP_STRUCT GetQEPStr_Addr();
//-------------------------------------------------------------------------------------------------
#ifdef __cplusplus
}
#endif // extern "C" 
//--------------------------------------------------------------------------------------------             
#endif  //end IQEP_IO_H
