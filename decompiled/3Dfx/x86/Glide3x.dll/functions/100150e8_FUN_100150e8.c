/*
 * FUN_100150e8 at 100150e8
 * undefined __cdecl FUN_100150e8(undefined4 * param_1)
 * Address ranges: 100150e8-1001515b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_100150e8(undefined4 *param_1)

{
  void *this;
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  this = (void *)*param_1;
  uVar1 = param_1[0xb];
  iVar2 = param_1[0xc];
  FUN_1001a8eb((void *)((int)this + 0x3f50),0,0);
  FUN_10041ec3(*(void **)(*(int *)((int)this + 0x3308) + 0x1344),*(uint *)((int)this + 0x3328),
               (void *)(*(int *)((int)this + 0x3308) + 0x1470),(int)(param_1 + 1),uVar1);
  uVar3 = 3;
  do {
    FUN_10020143(this,uVar3,uVar1,iVar2 + uVar1);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 7);
  return;
}

