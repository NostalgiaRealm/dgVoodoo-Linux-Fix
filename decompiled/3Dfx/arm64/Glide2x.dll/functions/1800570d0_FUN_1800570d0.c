/*
 * FUN_1800570d0 at 1800570d0
 * undefined __cdecl FUN_1800570d0(int param_1, longlong * param_2, ulonglong param_3, undefined8 param_4, ulonglong param_5, byte param_6, undefined8 param_7, undefined8 param_8)
 * Address ranges: 1800570d0-18005718f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800570d0(int param_1,longlong *param_2,ulonglong param_3,undefined8 param_4,
                  ulonglong param_5,byte param_6,undefined8 param_7,undefined8 param_8)

{
  ulonglong uVar1;
  
  uVar1 = param_3 & 0xffffffff;
  if ((param_1 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(param_1 - 0x40U & 0x1f) & 1) != 0)) {
LAB_180057134:
    FUN_180056e20(param_2,4,(ulonglong)((uint)param_6 << 0xb | 0x4000059),0x208e46,uVar1,
                  param_5 >> 4 & 0xfffffff,uVar1,param_8);
    return;
  }
  if ((param_1 - 0x51U & 0xfffcffff) == 0 && param_1 != 0x30051) {
    FUN_180056e20(param_2,7,(ulonglong)((uint)param_6 << 0xb | 0x7000059),0x308e46,uVar1,uVar1,uVar1
                  ,param_5 >> 4 & 0xfffffff);
  }
  else if (param_1 != 0x20040 && (param_1 - 0x10040U & 0xfffeffef) == 0) goto LAB_180057134;
  return;
}

