/*
 * FUN_18004ed58 at 18004ed58
 * undefined __cdecl FUN_18004ed58(ulonglong param_1, ulonglong param_2, uint param_3, uint param_4, uint param_5)
 * Address ranges: 18004ed58-18004edeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004ed58(ulonglong param_1,ulonglong param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  ulonglong uVar2;
  
  if ((((*(ulonglong *)(param_1 + 0xb10) != 0) && (param_2 != 0)) &&
      (uVar1 = FUN_18004a010(*(longlong **)(param_1 + 0xb18),param_2,param_3,param_4,
                             *(ulonglong *)(param_1 + 0xb10),param_1,param_5,
                             *(ulonglong *)(param_1 + 0xb78)),
      *(int *)(*(longlong *)(param_1 + 0xb10) + 0x30) != 3)) &&
     (uVar2 = FUN_1800498a8(uVar1,param_5,param_4), (uVar2 & 1) != 0)) {
    FUN_18004e398(param_1,param_2,param_3,uVar1,param_5);
  }
  return;
}

