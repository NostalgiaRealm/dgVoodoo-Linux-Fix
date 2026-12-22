/*
 * FUN_100176bc at 100176bc
 * undefined __cdecl FUN_100176bc(undefined4 * param_1)
 * Address ranges: 100176bc-1001772f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100176bc(undefined4 *param_1)

{
  void *this;
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  this = (void *)*param_1;
  uVar1 = param_1[0xb];
  iVar2 = param_1[0xc];
  FUN_1001ca59((void *)((int)this + 0x42e8),0,0);
  FUN_1004520e(*(void **)(*(int *)((int)this + 0x3688) + 0x1344),*(uint *)((int)this + 0x36a8),
               (void *)(*(int *)((int)this + 0x3688) + 0x1470),(int)(param_1 + 1),uVar1);
  uVar3 = 3;
  do {
    FUN_1001fd30(this,uVar3,uVar1,iVar2 + uVar1);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 7);
  return;
}

