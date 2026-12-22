/*
 * FUN_1009df60 at 1009df60
 * undefined FUN_1009df60(void)
 * Address ranges: 1009df60-1009dfd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009df60(int param_1)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_1009af68(param_1);
  if ((uVar2 & 1) == 0) {
    FUN_10098108(param_1,0);
    iVar1 = param_1 + 0x48;
  }
  else {
    iVar1 = param_1 + 0xe8;
    if ((*(int *)(param_1 + 0xf4) == 0) || (*(int *)(param_1 + 0x114) == 0)) {
      FUN_1009b3c8(param_1);
    }
    if (*(int *)(param_1 + 0xf4) == 0) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

