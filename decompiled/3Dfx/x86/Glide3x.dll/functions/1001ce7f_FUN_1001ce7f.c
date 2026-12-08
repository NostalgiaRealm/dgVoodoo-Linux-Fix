/*
 * FUN_1001ce7f at 1001ce7f
 * undefined __thiscall FUN_1001ce7f(void * this, int * param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1001ce7f-1001cf87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1001ce7f(void *this,int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  float *local_18 [3];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_100446a4(*(void **)(*(int *)((int)this + 0x138) + 0x3300),
               *(int *)(*(int *)((int)this + 0x138) + 0x3304),5,*(int *)((int)this + 0x8c8),
               *(int *)((int)this + 0x8bc),param_2);
  local_c = param_4;
  local_8 = 0;
  FUN_10044773(*(void **)(*(int *)((int)this + 0x138) + 0x3300),
               *(int *)(*(int *)((int)this + 0x138) + 0x3304),2,(int)&local_c,0);
  FUN_10044538(*(void **)(*(int *)((int)this + 0x138) + 0x3300),
               *(int *)(*(int *)((int)this + 0x138) + 0x3304),0,1,(int)&param_3);
  piVar1 = *(int **)(*(int *)(*(int *)((int)this + 0x138) + 0x3308) + 4);
  iVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,*(undefined4 *)((int)this + 0x8cc),0,4,0,local_18);
  if (-1 < iVar2) {
    FUN_1000f77f(this,param_1,local_18[0]);
    piVar1 = *(int **)(*(int *)(*(int *)((int)this + 0x138) + 0x3308) + 4);
    (**(code **)(*piVar1 + 0x3c))(piVar1,*(undefined4 *)((int)this + 0x8cc),0);
  }
  piVar1 = *(int **)(*(int *)(*(int *)((int)this + 0x138) + 0x3308) + 4);
  (**(code **)(*piVar1 + 0x34))(piVar1,4,0);
  param_2 = 0;
  FUN_10044538(*(void **)(*(int *)((int)this + 0x138) + 0x3300),
               *(int *)(*(int *)((int)this + 0x138) + 0x3304),0,1,(int)&param_2);
  return;
}

