/*
 * FUN_100369ba at 100369ba
 * undefined4 __thiscall FUN_100369ba(void * this, int param_1, int param_2, byte param_3)
 * Address ranges: 100369ba-10036a10
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100369ba(void *this,int param_1,int param_2,byte param_3)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  FUN_10032f50(this,0,0,0);
  piVar2 = *(int **)(*(int *)((int)this + 0xf6b4) + 4);
  if (param_2 == 0xc) {
    (**(code **)(*piVar2 + 0x6c))(piVar2,uVar1);
    piVar2 = *(int **)(*(int *)((int)this + 0xf6b4) + 4);
    (**(code **)(*piVar2 + 0x70))(piVar2,uVar1);
  }
  else if ((param_3 & 2) == 0) {
    (**(code **)(*piVar2 + 0x70))();
  }
  else {
    (**(code **)(*piVar2 + 0x6c))();
  }
  return 0;
}

