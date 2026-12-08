/*
 * FUN_18004c018 at 18004c018
 * undefined __cdecl FUN_18004c018(ulonglong param_1, ulonglong param_2, uint param_3, uint param_4, uint param_5)
 * Address ranges: 18004c018-18004c0ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c018(ulonglong param_1,ulonglong param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  ulonglong uVar2;
  
  if ((((*(ulonglong *)(param_1 + 0xb10) != 0) && (param_2 != 0)) &&
      (uVar1 = FUN_1800472d0(*(longlong **)(param_1 + 0xb18),param_2,param_3,param_4,
                             *(ulonglong *)(param_1 + 0xb10),param_1,param_5,
                             *(ulonglong *)(param_1 + 0xb78)),
      *(int *)(*(longlong *)(param_1 + 0xb10) + 0x30) != 3)) &&
     (uVar2 = FUN_180046b68(uVar1,param_5,param_4), (uVar2 & 1) != 0)) {
    FUN_18004b658(param_1,param_2,param_3,uVar1,param_5);
  }
  return;
}

