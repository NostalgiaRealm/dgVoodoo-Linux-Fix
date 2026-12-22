/*
 * FUN_1002b84f at 1002b84f
 * undefined __thiscall FUN_1002b84f(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
 * Address ranges: 1002b84f-1002b9a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1002b84f(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
            int param_5)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *local_18 [3];
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_3;
  FUN_100188e6(*(void **)((int)this + 0x138),5,*(int *)((int)this + 0x4b4),
               *(int *)((int)this + 0x4a8),*(int *)((int)this + 0x498));
  local_8 = 0;
  fVar2 = (float)param_4;
  if (param_4 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar3 = (float)param_5;
  if (param_5 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  piVar1 = *(int **)(*(int *)(*(int *)((int)this + 0x138) + 0x3188) + 4);
  iVar4 = (**(code **)(*piVar1 + 0x38))(piVar1,*(undefined4 *)((int)this + 0x4bc),0,4,0,local_18);
  if (-1 < iVar4) {
    *local_18[0] = 0;
    local_18[0][1] = local_8;
    local_18[0][2] = local_c;
    local_18[0][3] = 0;
    local_18[0][4] = fVar2;
    local_18[0][5] = local_8;
    local_18[0][6] = local_c;
    local_18[0][7] = 0;
    local_18[0][8] = 0;
    local_18[0][9] = fVar3;
    local_18[0][10] = local_c;
    local_18[0][0xb] = 0;
    local_18[0][0xc] = fVar2;
    local_18[0][0xd] = fVar3;
    local_18[0][0xe] = local_c;
    local_18[0][0xf] = 0;
    piVar1 = *(int **)(*(int *)(*(int *)((int)this + 0x138) + 0x3188) + 4);
    (**(code **)(*piVar1 + 0x3c))(piVar1,*(undefined4 *)((int)this + 0x4bc),0);
  }
  FUN_1002956d(*(int *)((int)this + 0x138) + 0x3780);
  piVar1 = *(int **)(*(int *)(*(int *)((int)this + 0x138) + 0x3188) + 4);
  (**(code **)(*piVar1 + 0x34))(piVar1,4,0);
  return;
}

