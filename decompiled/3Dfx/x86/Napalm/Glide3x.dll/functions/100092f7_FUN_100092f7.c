/*
 * FUN_100092f7 at 100092f7
 * undefined1 * __fastcall FUN_100092f7(undefined1 * param_1)
 * Address ranges: 100092f7-100093ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * __fastcall FUN_100092f7(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_10009061(param_1);
  *(undefined4 *)(param_1 + 0x2e8) = 0;
  *(undefined4 *)(param_1 + 0x2ec) = 0;
  *(undefined4 *)(param_1 + 0x370) = 0;
  FUN_10056aff((int *)(param_1 + 0x2f0),0,0x80);
  FUN_10056aff((int *)(param_1 + 0x122c),0,0xc00);
  FUN_10056aff((int *)(param_1 + 0x1e2c),0,0xc00);
  iVar2 = 0;
  iVar1 = 3;
  do {
    *(undefined4 *)(param_1 + iVar2 + 0x374) = 0;
    *(undefined4 *)(param_1 + iVar2 + 0x378) = 0;
    FUN_10056aff((int *)(param_1 + iVar2 + 0x37c),0,0x70);
    FUN_10056aff((int *)(param_1 + iVar2 + 0x3ec),0,0x70);
    FUN_10056aff((int *)(param_1 + iVar2 + 0x45c),0,0x400);
    iVar2 = iVar2 + 0x4e8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return param_1;
}

