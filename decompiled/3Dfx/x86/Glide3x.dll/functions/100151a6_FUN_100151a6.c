/*
 * FUN_100151a6 at 100151a6
 * undefined __cdecl FUN_100151a6(undefined4 * param_1)
 * Address ranges: 100151a6-1001521c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100151a6(undefined4 *param_1)

{
  void *this;
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  this = (void *)*param_1;
  uVar1 = param_1[0xb];
  iVar2 = param_1[0xc];
  FUN_1001a8e2((void *)((int)this + 0x3f50),0,0);
  if (param_1 + 1 != (undefined4 *)0x0) {
    FUN_10041826(*(void **)(*(int *)((int)this + 0x3308) + 0x1344),*(uint *)((int)this + 0x3328),
                 (void *)(*(int *)((int)this + 0x3308) + 0x1470),(int)(param_1 + 1),uVar1);
  }
  uVar3 = 3;
  do {
    FUN_100201a6(this,uVar3,uVar1,iVar2 + uVar1);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 7);
  return;
}

