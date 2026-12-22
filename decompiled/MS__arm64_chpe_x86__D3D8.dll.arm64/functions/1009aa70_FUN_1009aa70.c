/*
 * FUN_1009aa70 at 1009aa70
 * undefined FUN_1009aa70(void)
 * Address ranges: 1009aa70-1009aad7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009aa70(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + -0x80);
  if (iVar1 != 0) {
    if (param_2 == 0) {
      FUN_1011ec60(iVar1,0,0x400);
    }
    else {
      FUN_1011ec30(iVar1,param_2,0x400);
    }
    *(undefined1 *)(param_1 + 0x51) = 1;
    FUN_10098108(param_1 + -0x88,0);
  }
  return;
}

