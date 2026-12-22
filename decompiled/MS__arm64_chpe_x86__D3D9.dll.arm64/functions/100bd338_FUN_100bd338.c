/*
 * FUN_100bd338 at 100bd338
 * undefined FUN_100bd338(void)
 * Address ranges: 100bd338-100bd39f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100bd338(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0xa8) + 0x1cf14);
  iVar2 = *(int *)(param_1 + 0x1c);
  if (*(uint *)(&DAT_10187d30 + iVar2 * 4) < uVar1) {
    if (uVar1 == 0x10) {
      iVar2 = 0x22;
    }
    else if (uVar1 == 0x18) {
      iVar2 = 0x23;
    }
    else if (uVar1 == 0x20) {
      iVar2 = 0x26;
    }
  }
  return iVar2;
}

