/*
 * FUN_10018f90 at 10018f90
 * undefined __thiscall FUN_10018f90(void * this, int param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * Address ranges: 10018f90-1001903c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10018f90(void *this,int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined1 local_1e8 [476];
  int local_c;
  int *local_8;
  
  piVar3 = param_4;
  local_c = param_1 * 0x18;
  iVar1 = *(int *)this;
  *(undefined4 *)(local_c + iVar1) = param_2;
  *(undefined4 *)(local_c + 4 + iVar1) = param_3;
  puVar6 = (undefined8 *)(local_c + *(int *)this + 8);
  *puVar6 = *(undefined8 *)param_4;
  *(int *)(puVar6 + 1) = param_4[2];
  local_8 = this;
  uVar5 = FUN_10030b6f(*param_4,(int)local_1e8);
  piVar4 = local_8;
  param_1 = 0;
  piVar2 = *(int **)(*(int *)((int)this + 0x10) * 0x1510 + 0x510 + *(int *)((int)this + 0xc));
  (**(code **)(*piVar2 + 0x2c))
            (piVar2,local_1e8,uVar5,*(undefined4 *)(piVar3[1] * 4 + local_8[5]),
             *(undefined4 *)(piVar3[1] * 4 + local_8[6]),&param_1);
  *(int *)(local_c + 0x14 + *piVar4) = param_1;
  return;
}

