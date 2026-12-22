/*
 * FUN_10014f20 at 10014f20
 * undefined FUN_10014f20(void)
 * Address ranges: 10014f20-10015007
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10014f20(int param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x3736) != '\0') {
    *(undefined4 *)(param_1 + 0x36dc) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x36ec) = 2;
    uVar2 = FUN_10066fc8(*(int *)(param_1 + 0x3688) + 0x1680,param_1 + 0x36bc);
    *(undefined4 *)(param_1 + 0x372c) = uVar2;
  }
  if ((*(char *)(param_1 + 0x3736) != '\0') || ((param_2 & 1) != 0)) {
    FUN_100711d0(*(undefined4 *)(*(int *)(param_1 + 0x3688) + 0x1344),
                 *(undefined4 *)(param_1 + 0x372c));
    iVar1 = *(int *)(*(int *)(param_1 + 0x3688) + 0x1344);
    FUN_10069a48(*(undefined4 *)(iVar1 + 0x8e4),*(undefined4 *)(param_1 + 0x372c),
                 *(undefined4 *)(iVar1 + 0x8e0),iVar1,*(undefined8 *)(iVar1 + 0x938));
    *(undefined1 *)(param_1 + 0x3736) = 0;
  }
  return;
}

