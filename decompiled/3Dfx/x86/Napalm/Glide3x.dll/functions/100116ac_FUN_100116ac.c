/*
 * FUN_100116ac at 100116ac
 * undefined __fastcall FUN_100116ac(int * param_1)
 * Address ranges: 100116ac-100116e5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100116ac(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_10011957(param_1,*(int *)(param_1[1] + 0x2b1c));
  if (uVar1 != 0xffffffff) {
    iVar2 = (**(code **)(*param_1 + 0x2c))(uVar1);
    if (((*(byte *)(iVar2 + 0x82) & 1) != 0) && (*(char *)(iVar2 + 0x7d) != '\0')) {
      (**(code **)(*param_1 + 0x28))(0,0);
    }
  }
  return;
}

