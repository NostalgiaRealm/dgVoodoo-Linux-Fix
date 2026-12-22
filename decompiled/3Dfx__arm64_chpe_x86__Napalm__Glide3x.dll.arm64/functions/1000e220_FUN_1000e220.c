/*
 * FUN_1000e220 at 1000e220
 * undefined FUN_1000e220(void)
 * Address ranges: 1000e220-1000e2db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_1000e220(int param_1)

{
  char *pcVar1;
  int iVar2;
  ulonglong uVar3;
  
  pcVar1 = (char *)(param_1 + 0x3e);
  if (*pcVar1 == '\0') {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined2 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined2 *)(param_1 + 0x3f) = 0;
    *(undefined1 *)(param_1 + 0x6c) = 0;
    iVar2 = FUN_10009e28();
    *(int *)(param_1 + 0x1c) = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_10009e28();
      if (iVar2 != 0) {
        uRam100b4a38 = *(undefined8 *)(iVar2 + 0xa4);
        _DAT_100b4a30 = *(undefined8 *)(iVar2 + 0x9c);
        DAT_100b4a40 = *(undefined8 *)(iVar2 + 0xac);
        FUN_1000a820(iVar2);
      }
      uVar3 = FUN_1000c550();
      if ((uVar3 & 1) != 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x7bb) = 1;
      }
      *pcVar1 = '\x01';
    }
  }
  return *pcVar1;
}

