/*
 * FUN_1800f523c at 1800f523c
 * ulonglong __fastcall FUN_1800f523c(longlong param_1, uint param_2, undefined4 param_3, int param_4)
 * Address ranges: 1800f523c-1800f52b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800f523c(longlong param_1,uint param_2,undefined4 param_3,int param_4)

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
    if (param_4 != 3) goto LAB_1800f5281;
    lVar3 = lVar1 + 0x1f80;
  }
  lVar3 = lVar3 + (ulonglong)param_2 * 0x1b00;
LAB_1800f5281:
  puVar2 = FUN_1800e863c(-(ulonglong)(lVar1 != 0) & lVar1 + 0x6d0U,param_2,lVar3,param_3,0);
  return -(ulonglong)(puVar2 != (undefined8 *)0x0) & (ulonglong)(puVar2 + 8);
}

