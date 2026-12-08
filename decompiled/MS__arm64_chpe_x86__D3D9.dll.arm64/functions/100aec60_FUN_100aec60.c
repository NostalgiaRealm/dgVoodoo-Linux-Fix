/*
 * FUN_100aec60 at 100aec60
 * undefined FUN_100aec60(void)
 * Address ranges: 100aec60-100aecc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100aec60(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + -0x80);
  if (iVar1 != 0) {
    if (param_2 == 0) {
      FUN_10132a40(iVar1,0,0x400);
    }
    else {
      FUN_10132a10(iVar1,param_2,0x400);
    }
    *(undefined1 *)(param_1 + 0x51) = 1;
    FUN_100aceb8(param_1 + -0x88,0);
  }
  return;
}

