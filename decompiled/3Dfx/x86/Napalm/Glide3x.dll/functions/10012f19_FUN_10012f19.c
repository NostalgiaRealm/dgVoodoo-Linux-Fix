/*
 * FUN_10012f19 at 10012f19
 * undefined __thiscall FUN_10012f19(void * this, undefined4 param_1, undefined4 * param_2)
 * Address ranges: 10012f19-10012fb5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10012f19(void *this,undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  void *this_00;
  int local_24 [6];
  undefined4 local_c;
  
  this_00 = (void *)(*(int *)((int)this + 0x9a0) + 0x38);
  iVar4 = *(int *)(*(int *)((int)this + 0x138) + 0x3688);
  iVar1 = *(int *)(*(int *)(iVar4 + 0x1340) + 0xc);
  iVar4 = *(int *)(iVar4 + 0x1344);
  uVar2 = *(undefined4 *)(iVar4 + 0x938);
  uVar3 = *(undefined4 *)(iVar4 + 0x93c);
  if (*(int *)((int)this + 0x9a4) + 4U < 0x401) {
    iVar4 = FUN_1003f3d2(this_00,local_24,1,iVar1,uVar2,uVar3);
    local_c = *(undefined4 *)(iVar4 + 8);
  }
  else {
    iVar4 = FUN_1003f3d2(this_00,local_24,2,iVar1,uVar2,uVar3);
    local_c = *(undefined4 *)(iVar4 + 8);
    *(undefined4 *)((int)this + 0x9a4) = 0;
  }
  *(int *)((int)this + 0x9a4) = *(int *)((int)this + 0x9a4) + 4;
  *param_2 = local_c;
  return;
}

