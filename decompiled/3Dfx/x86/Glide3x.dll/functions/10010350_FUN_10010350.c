/*
 * FUN_10010350 at 10010350
 * undefined __fastcall FUN_10010350(int * param_1)
 * Address ranges: 10010350-10010389
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10010350(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_100105fb(param_1,*(int *)(param_1[1] + 0x29e0));
  if (uVar1 != 0xffffffff) {
    iVar2 = (**(code **)(*param_1 + 0x2c))(uVar1);
    if (((*(byte *)(iVar2 + 0x82) & 1) != 0) && (*(char *)(iVar2 + 0x7d) != '\0')) {
      (**(code **)(*param_1 + 0x28))(0,0);
    }
  }
  return;
}

