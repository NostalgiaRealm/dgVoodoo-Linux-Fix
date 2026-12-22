/*
 * FUN_180056810 at 180056810
 * ulonglong __fastcall FUN_180056810(longlong param_1, uint param_2, undefined4 param_3, int param_4)
 * Address ranges: 180056810-180056887
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180056810(longlong param_1,uint param_2,undefined4 param_3,int param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  lVar1 = *(longlong *)(param_1 + 8);
  lVar3 = 0;
  if (param_4 == 1) {
    lVar3 = lVar1 + 0x1e60;
  }
  else if (param_4 == 2) {
    lVar3 = lVar1 + 0x1ef0;
  }
  else {
    if (param_4 != 3) goto LAB_180056855;
    lVar3 = lVar1 + 0x1f80;
  }
  lVar3 = lVar3 + (ulonglong)param_2 * 0x1b00;
LAB_180056855:
  puVar2 = FUN_18004160c(-(ulonglong)(lVar1 != 0) & lVar1 + 0x6d0U,param_2,lVar3,param_3,0);
  return -(ulonglong)(puVar2 != (undefined8 *)0x0) & (ulonglong)(puVar2 + 8);
}

