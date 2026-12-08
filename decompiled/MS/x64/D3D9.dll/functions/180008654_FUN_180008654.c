/*
 * FUN_180008654 at 180008654
 * undefined __fastcall FUN_180008654(longlong param_1)
 * Address ranges: 180008654-1800086b6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180008654(longlong param_1)

{
  uint uVar1;
  longlong *plVar2;
  
  plVar2 = *(longlong **)(param_1 + 0x28);
  (**(code **)(*plVar2 + 0x28))();
  if (*(char *)(param_1 + 0xe83) != '\0') {
    *(undefined2 *)(param_1 + 0x6819) = 1;
    uVar1 = *(uint *)(param_1 + 0xea8);
    FUN_18002f8fc(plVar2,uVar1,(&DAT_180113900)[(ulonglong)uVar1 * 0x96]);
    (&DAT_1801133d4)[(ulonglong)uVar1 * 0x28] = 0;
  }
  return;
}

