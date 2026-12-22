/*
 * FUN_180214100 at 180214100
 * undefined FUN_180214100(void)
 * Address ranges: 180214100-18021417b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180214100(longlong param_1,uint param_2,undefined4 param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(param_1 + 8);
  if (param_4 == 1) {
    lVar2 = 0x1e60;
  }
  else if (param_4 == 2) {
    lVar2 = 0x1ef0;
  }
  else {
    if (param_4 != 3) {
      lVar2 = 0;
      goto LAB_180214150;
    }
    lVar2 = 0x1f80;
  }
  lVar2 = lVar3 + (ulonglong)param_2 * 0x1b00 + lVar2;
LAB_180214150:
  lVar1 = 0;
  if (lVar3 != 0) {
    lVar1 = lVar3 + 0x6d0;
  }
  lVar2 = FUN_1802093a8(lVar1,param_2,lVar2,param_3,0);
  lVar3 = 0;
  if (lVar2 != 0) {
    lVar3 = lVar2 + 0x40;
  }
  return lVar3;
}

