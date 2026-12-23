#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK ;
typedef s8 M2C_UNK8 ;
typedef s16 M2C_UNK16 ;
typedef s32 M2C_UNK32 ;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits ;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits ;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
s32 sub_080058F4 ( s32 arg0 , u32 arg1 , s32 arg2 , s32 arg3 , s32 arg4 ) {
s32 temp_r0 ;
s32 temp_r0_2 ;
s32 temp_r2 ;
s32 temp_r5 ;
s32 temp_r7 ;
s32 var_r0 ;
u8 var_r12 ;
u8 * var_r6 ;
u8 temp_r0_4 ;
u8 temp_r1 ;
u8 var_r4 ;
temp_r0 = ( s32 ) ( arg2 << 5 ) >> 0x10 ;
temp_r7 = ( s32 ) ( arg3 << 5 ) >> 0x10 ;
var_r12 = - 1 ;
temp_r0_2 = 0xFFFFFF00 & arg3 ;
temp_r2 = ( s32 ) ( ( temp_r0_2 + ( arg2 & 0xFFFFFF00 ) ) << 8 ) >> 0x13 ;
temp_r5 = ( s32 ) ( ( temp_r0_2 + ( arg4 & 0xFFFFFF00 ) ) << 5 ) >> 0x10 ;
temp_r0_2 = ( * ( s16 * ) ( ( s8 * ) ( ( ( arg1 >> 0xB ) * 2 ) + arg0 ) + 2 ) ) ;
var_r6 = arg0 + temp_r0_2 ;
if ( ( * var_r6 ) != 0xFF ) {
u8 temp ;
for ( ;
;
) {
temp_r1 = (( * ( u8 * ) ( ( s8 * ) var_r6 + 1 ) )) ;
if ( 1 & temp_r1 ) {
if ( ( s32 ) ( * var_r6 ) <= temp_r5 ) {
if ( temp_r1 & 2 ) {
if ( ( temp_r2 <= ( s32 ) ( ( * ( u8 * ) ( ( s8 * ) var_r6 + 4 ) ) ) ) && ( temp_r7 >= ( s32 ) ( ( * ( s8 * ) ( ( s8 * ) var_r6 + 2 ) ) ) ) ) {
if ( (( s32 ) ( arg2 << 5 ) >> 0x10) >= ( s32 ) ( ( ( * ( u8 * ) ( ( s8 * ) var_r6 + 4 ) ) ) - ( ( * ( s8 * ) ( ( s8 * ) var_r6 + 2 ) ) ) ) ) {
{var_r12 = ( * ( s8 * ) ( ( s8 * ) var_r6 + 3 ) ) ;
goto block_16 ;}
}
goto block_14 ;
}
{var_r12 = ( * ( s8 * ) ( ( s8 * ) var_r6 + 3 ) ) ;
goto block_16 ;}
}
goto block_16 ;
}
goto block_17 ;
}
if ( ( s32 ) ( * var_r6 ) <= ( s32 ) ( temp_r5 + 1 ) ) {
if ( temp_r1 & 2 ) {
temp_r0_4 = ( u8 ) ( * ( s8 * ) ( ( s8 * ) var_r6 + 2 ) ) ;
if ( ( temp_r2 <= ( s32 ) ( * ( u8 * ) ( ( s8 * ) var_r6 + 4 ) ) ) && ( temp_r7 >= ( s32 ) temp_r0_4 ) && ( temp_r0 < ( s32 ) ( ( * var_r6 ) - temp_r0_4 ) ) ) {
block_14 : return - 1 ;
}
block_15 : var_r12 = ( * ( s8 * ) ( ( s8 * ) var_r6 + 3 ) ) ;
goto block_16 ;
}
block_16 : var_r6 += 4 ;/*__repair_loop_weight*/do {
var_r4 = * var_r6 ;} while (0);
if ( var_r4 == 0xFF ) {
goto block_17 ;
}
continue ;
}
break ;
}
goto block_17 ;
}
block_17 : var_r0 = 0 ;
if ( temp_r7 > ( s32 ) var_r12 ) {
var_r0 = 1 ;
}
return var_r0 ;
}
