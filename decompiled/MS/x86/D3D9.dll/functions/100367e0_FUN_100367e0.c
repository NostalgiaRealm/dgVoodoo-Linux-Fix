/*
 * FUN_100367e0 at 100367e0
 * uint __thiscall FUN_100367e0(void * this, int param_1)
 * Address ranges: 100367e0-1003685c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_100367e0(void *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  void *local_c;
  undefined4 local_8;
  
  puVar3 = (undefined4 *)(*(int *)((int)this + 4) + 0x510 + *(int *)((int)this + 8) * 0x1510);
  *(undefined4 **)((int)this + 0xc) = puVar3;
  if (param_1 == 8) {
    local_c = (void *)0x0;
  }
  else if (param_1 == 9) {
    local_c = (void *)0x1;
  }
  else if (param_1 == 10) {
    local_c = (void *)0x2;
  }
  else if ((param_1 == 0xb) || (local_c = this, param_1 == 0xc)) {
    local_c = (void *)0x3;
  }
  local_8 = 0;
  piVar1 = (int *)*puVar3;
  uVar2 = (**(code **)(*piVar1 + 0x60))(piVar1,&local_c,(int)this + 0x10);
  return uVar2 >> 0x1f ^ 1;
}

