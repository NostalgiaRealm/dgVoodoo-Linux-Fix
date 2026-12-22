/*
 * FUN_100647ee at 100647ee
 * int __fastcall FUN_100647ee(int param_1)
 * Address ranges: 100647ee-10064820
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_100647ee(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0xa8) + 0x1cf14);
  iVar2 = *(int *)(param_1 + 0x1c);
  if (*(uint *)(&DAT_100b1158 + iVar2 * 4) < uVar1) {
    if (uVar1 == 0x10) {
      iVar2 = 0x17;
    }
    else {
      if (uVar1 == 0x18) {
        return 0x18;
      }
      if (uVar1 == 0x20) {
        return 0x1b;
      }
    }
  }
  return iVar2;
}

