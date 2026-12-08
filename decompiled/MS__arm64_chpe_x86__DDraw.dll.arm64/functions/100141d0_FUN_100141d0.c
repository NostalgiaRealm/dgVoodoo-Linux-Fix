/*
 * FUN_100141d0 at 100141d0
 * undefined FUN_100141d0(void)
 * Address ranges: 100141d0-10014233
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100141d0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + -0x80);
  if (iVar1 != 0) {
    if (param_2 == 0) {
      FUN_10091920(iVar1,0,0x400);
    }
    else {
      FUN_100918f0(iVar1,param_2,0x400);
    }
    *(undefined1 *)(param_1 + 0x51) = 1;
    FUN_10012448(param_1 + -0x88,0);
  }
  return;
}

