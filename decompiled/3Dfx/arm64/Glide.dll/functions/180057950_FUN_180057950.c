/*
 * FUN_180057950 at 180057950
 * undefined __cdecl FUN_180057950(int param_1, longlong * param_2, ulonglong param_3, undefined8 param_4, ulonglong param_5, byte param_6, undefined8 param_7, undefined8 param_8)
 * Address ranges: 180057950-180057a0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180057950(int param_1,longlong *param_2,ulonglong param_3,undefined8 param_4,
                  ulonglong param_5,byte param_6,undefined8 param_7,undefined8 param_8)

{
  ulonglong uVar1;
  
  uVar1 = param_3 & 0xffffffff;
  if ((param_1 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(param_1 - 0x40U & 0x1f) & 1) != 0)) {
LAB_1800579b4:
    FUN_1800576a0(param_2,4,(ulonglong)((uint)param_6 << 0xb | 0x4000059),0x208e46,uVar1,
                  param_5 >> 4 & 0xfffffff,uVar1,param_8);
    return;
  }
  if ((param_1 - 0x51U & 0xfffcffff) == 0 && param_1 != 0x30051) {
    FUN_1800576a0(param_2,7,(ulonglong)((uint)param_6 << 0xb | 0x7000059),0x308e46,uVar1,uVar1,uVar1
                  ,param_5 >> 4 & 0xfffffff);
  }
  else if (param_1 != 0x20040 && (param_1 - 0x10040U & 0xfffeffef) == 0) goto LAB_1800579b4;
  return;
}

