/*
 * FUN_18004d2f0 at 18004d2f0
 * undefined __cdecl FUN_18004d2f0(ulonglong param_1, ulonglong param_2, uint param_3, uint param_4, uint param_5)
 * Address ranges: 18004d2f0-18004d383
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004d2f0(ulonglong param_1,ulonglong param_2,uint param_3,uint param_4,uint param_5)

{
  bool bVar1;
  uint uVar2;
  
  if ((((*(ulonglong *)(param_1 + 0xb10) != 0) && (param_2 != 0)) &&
      (uVar2 = FUN_180048410(*(longlong **)(param_1 + 0xb18),param_2,param_3,param_4,
                             *(ulonglong *)(param_1 + 0xb10),param_1,param_5,
                             *(ulonglong *)(param_1 + 0xb78)),
      *(int *)(*(longlong *)(param_1 + 0xb10) + 0x30) != 3)) &&
     (bVar1 = FUN_180047ca8(uVar2,param_5,param_4), bVar1)) {
    FUN_18004c940(param_1,param_2,param_3,uVar2,param_5);
  }
  return;
}

