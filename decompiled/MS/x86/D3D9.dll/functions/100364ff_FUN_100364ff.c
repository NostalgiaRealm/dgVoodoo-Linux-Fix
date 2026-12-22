/*
 * FUN_100364ff at 100364ff
 * undefined4 __thiscall FUN_100364ff(void * this, int param_1, int param_2, byte param_3)
 * Address ranges: 100364ff-10036553
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100364ff(void *this,int param_1,int param_2,byte param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  FUN_100328e0(this,0,0,0);
  piVar2 = *(int **)(*(int *)((int)this + 0xf6b4) + 4);
  iVar3 = *piVar2;
  if (param_2 == 0xc) {
    (**(code **)(iVar3 + 0x6c))(piVar2,uVar1);
    piVar2 = *(int **)(*(int *)((int)this + 0xf6b4) + 4);
    (**(code **)(*piVar2 + 0x70))(piVar2,uVar1);
  }
  else if ((param_3 & 2) == 0) {
    (**(code **)(iVar3 + 0x70))();
  }
  else {
    (**(code **)(iVar3 + 0x6c))();
  }
  return 0;
}

