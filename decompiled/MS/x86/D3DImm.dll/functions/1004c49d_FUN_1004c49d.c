/*
 * FUN_1004c49d at 1004c49d
 * undefined __fastcall FUN_1004c49d(undefined4 * param_1)
 * Address ranges: 1004c49d-1004c500
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004c49d(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (*(void **)(param_1[0x20] + 0xc) != (void *)0x0) {
    FUN_10049771(*(void **)(param_1[0x20] + 0xc),(int)param_1);
  }
  FUN_1004c234((int)param_1);
  iVar3 = 0;
  iVar2 = 4;
  do {
    puVar1 = *(undefined4 **)(iVar3 + 0x24 + (int)param_1);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_1004c329((int)param_1 + iVar3 + 0xc,puVar1);
      *(undefined4 *)(iVar3 + 0x24 + (int)param_1) = 0;
    }
    iVar3 = iVar3 + 0x1c;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (param_1 != (undefined4 *)0x0) {
    FUN_1004c211(param_1);
    FUN_1005cb9c(param_1);
  }
  return;
}

