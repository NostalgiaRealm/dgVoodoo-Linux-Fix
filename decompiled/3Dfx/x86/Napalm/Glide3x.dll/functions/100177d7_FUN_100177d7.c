/*
 * FUN_100177d7 at 100177d7
 * undefined __cdecl FUN_100177d7(undefined4 * param_1)
 * Address ranges: 100177d7-1001784d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100177d7(undefined4 *param_1)

{
  void *this;
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  this = (void *)*param_1;
  uVar1 = param_1[0xb];
  iVar2 = param_1[0xc];
  FUN_1001caa3((void *)((int)this + 0x42e8),0,0);
  if (param_1 + 1 != (undefined4 *)0x0) {
    FUN_10044c41(*(void **)(*(int *)((int)this + 0x3688) + 0x1344),*(uint *)((int)this + 0x36a8),
                 (void *)(*(int *)((int)this + 0x3688) + 0x1470),(int)(param_1 + 1),uVar1);
  }
  uVar3 = 3;
  do {
    FUN_1001fdbd(this,uVar3,uVar1,iVar2 + uVar1);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 7);
  return;
}

