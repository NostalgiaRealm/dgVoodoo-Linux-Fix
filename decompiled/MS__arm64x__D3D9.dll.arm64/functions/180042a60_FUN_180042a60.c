/*
 * FUN_180042a60 at 180042a60
 * undefined FUN_180042a60(void)
 * Address ranges: 180042a60-180042aab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180042a60(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = (param_2 & 0xffffffff) * 0x158;
  *(undefined8 *)(*param_1 + lVar2) = param_3;
  thunk_FUN_180001218(lVar2 + *param_1 + 8,param_4,0x148);
  lVar1 = FUN_180103390(0x148);
  if (lVar1 != 0) {
    thunk_FUN_180001218(lVar1,param_4,0x148);
  }
  *(longlong *)(lVar2 + *param_1 + 0x150) = lVar1;
  return;
}

