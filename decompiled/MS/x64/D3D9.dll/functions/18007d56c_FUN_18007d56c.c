/*
 * FUN_18007d56c at 18007d56c
 * undefined __fastcall FUN_18007d56c(uint * param_1, longlong param_2, longlong param_3, longlong * param_4)
 * Address ranges: 18007d56c-18007d5d6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18007d56c(uint *param_1,longlong param_2,longlong param_3,longlong *param_4)

{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = 0;
  do {
    uVar1 = *(uint *)(*(longlong *)(param_3 + 0x10) + 0x4a5c + lVar2 * 4);
    if (uVar1 != 0) {
      FUN_180084ea8(param_1,(uint *)(param_2 + -4 + (ulonglong)uVar1 * 4),param_3,param_4);
      FUN_1800ebe00((uint *)(param_3 + 0x20),param_4,0x3e,0);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x10);
  return;
}

