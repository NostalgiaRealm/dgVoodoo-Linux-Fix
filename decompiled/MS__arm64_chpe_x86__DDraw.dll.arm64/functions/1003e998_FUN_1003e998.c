/*
 * FUN_1003e998 at 1003e998
 * undefined FUN_1003e998(void)
 * Address ranges: 1003e998-1003ea63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1003e998(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  
  cVar3 = FUN_1003e940(param_1);
  piVar1 = (int *)(param_1 + 0x11c);
  if (cVar3 == '\0') {
    iVar2 = *piVar1;
    *param_2 = *(undefined4 *)(&DAT_100cd2e8 + iVar2 * 0x230);
    uVar4 = *(undefined4 *)(&DAT_100cd2cc + iVar2 * 0x46);
  }
  else {
    *param_2 = 1;
    uVar4 = 1;
  }
  param_2[1] = uVar4;
  if (cVar3 == '\0') {
    uVar4 = *(undefined4 *)(&DAT_100cd2ec + *piVar1 * 0x230);
  }
  else {
    uVar4 = 1;
  }
  param_2[2] = uVar4;
  if (cVar3 == '\0') {
    uVar4 = *(undefined4 *)((int)&DAT_100cd2cc + *piVar1 * 0x230 + 4);
  }
  else {
    uVar4 = 1;
  }
  param_2[3] = uVar4;
  return param_2;
}

