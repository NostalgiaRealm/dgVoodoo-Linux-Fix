/*
 * FUN_10077050 at 10077050
 * undefined FUN_10077050(void)
 * Address ranges: 10077050-1007710b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10077050(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *param_1;
  if ((((param_1[1] != *(int *)(iVar1 + 0xe40)) || (param_1[2] != *(int *)(iVar1 + 0xe44))) ||
      (param_1[3] != *(int *)(iVar1 + 0xe48))) || (param_1[4] != *(int *)(iVar1 + 0xe4c))) {
    FUN_10065560(iVar1,0,0,0);
    uVar2 = *(undefined8 *)(param_1 + 1);
    *(undefined8 *)(iVar1 + 0xe48) = *(undefined8 *)(param_1 + 3);
    *(undefined8 *)(iVar1 + 0xe40) = uVar2;
    *(undefined1 *)(iVar1 + 0xf6a1) = 1;
  }
  return;
}

