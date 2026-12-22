/*
 * FUN_1002c290 at 1002c290
 * undefined __thiscall FUN_1002c290(void * this, int param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * Address ranges: 1002c290-1002c33c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1002c290(void *this,int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined1 local_1e8 [476];
  int local_c;
  int *local_8;
  
  piVar2 = param_4;
  local_c = param_1 * 0x18;
  iVar4 = *(int *)this;
  *(undefined4 *)(local_c + iVar4) = param_2;
  *(undefined4 *)(local_c + 4 + iVar4) = param_3;
  iVar4 = *(int *)this;
  *(undefined8 *)(local_c + iVar4 + 8) = *(undefined8 *)param_4;
  *(int *)(local_c + iVar4 + 0x10) = param_4[2];
  local_8 = this;
  iVar4 = FUN_10049c30(*param_4,(int)local_1e8,(char)param_4[2]);
  piVar3 = local_8;
  param_1 = 0;
  piVar1 = *(int **)(*(int *)((int)this + 0x10) * 0x1510 + 0x510 + *(int *)((int)this + 0xc));
  (**(code **)(*piVar1 + 0x2c))
            (piVar1,local_1e8,iVar4,*(undefined4 *)(piVar2[1] * 4 + local_8[5]),
             *(undefined4 *)(piVar2[1] * 4 + local_8[6]),&param_1);
  *(int *)(local_c + 0x14 + *piVar3) = param_1;
  return;
}

