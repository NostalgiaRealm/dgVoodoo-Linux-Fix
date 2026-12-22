/*
 * FUN_100c05f0 at 100c05f0
 * undefined FUN_100c05f0(void)
 * Address ranges: 100c05f0-100c0663
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100c05f0(int param_1)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_100bd308(param_1);
  if ((uVar2 & 1) == 0) {
    FUN_100ba540(param_1,0);
    iVar1 = param_1 + 0x48;
  }
  else {
    iVar1 = param_1 + 0xe8;
    if ((*(int *)(param_1 + 0xf4) == 0) || (*(int *)(param_1 + 0x114) == 0)) {
      FUN_100bd768(param_1);
    }
    if (*(int *)(param_1 + 0xf4) == 0) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

