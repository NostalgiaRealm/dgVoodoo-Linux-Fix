/*
 * FUN_1800085d8 at 1800085d8
 * undefined __fastcall FUN_1800085d8(longlong param_1)
 * Address ranges: 1800085d8-18000863a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800085d8(longlong param_1)

{
  uint uVar1;
  longlong *plVar2;
  
  plVar2 = *(longlong **)(param_1 + 0x28);
  (**(code **)(*plVar2 + 0x28))();
  if (*(char *)(param_1 + 0xe83) != '\0') {
    uVar1 = *(uint *)(param_1 + 0xea8);
    *(undefined2 *)(param_1 + 0x6819) = 1;
    FUN_18002f7e0(plVar2,uVar1,(&DAT_180110700)[(ulonglong)uVar1 * 0x98]);
    (&DAT_1801101d4)[(ulonglong)uVar1 * 0x28] = 0;
  }
  return;
}

