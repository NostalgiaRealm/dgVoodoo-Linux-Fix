/*
 * FUN_18004a540 at 18004a540
 * undefined __cdecl FUN_18004a540(ulonglong param_1, ulonglong param_2, uint param_3, uint param_4, uint param_5)
 * Address ranges: 18004a540-18004a5d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004a540(ulonglong param_1,ulonglong param_2,uint param_3,uint param_4,uint param_5)

{
  bool bVar1;
  uint uVar2;
  
  if ((((*(ulonglong *)(param_1 + 0xb10) != 0) && (param_2 != 0)) &&
      (uVar2 = FUN_180045660(*(longlong **)(param_1 + 0xb18),param_2,param_3,param_4,
                             *(ulonglong *)(param_1 + 0xb10),param_1,param_5,
                             *(ulonglong *)(param_1 + 0xb78)),
      *(int *)(*(longlong *)(param_1 + 0xb10) + 0x30) != 3)) &&
     (bVar1 = FUN_180044ef8(uVar2,param_5,param_4), bVar1)) {
    FUN_180049b90(param_1,param_2,param_3,uVar2,param_5);
  }
  return;
}

