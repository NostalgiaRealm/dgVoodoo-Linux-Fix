/*
 * FUN_100223bf at 100223bf
 * undefined4 __thiscall FUN_100223bf(void * this, undefined4 param_1, int * param_2, int * param_3)
 * Address ranges: 100223bf-1002249f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100223bf(void *this,undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int local_84 [31];
  HDC local_8;
  
  if (*(void **)((int)this + 0xbc) == (void *)0x0) {
    uVar3 = 0;
  }
  else {
    if ((*param_2 == *(int *)(&DAT_1006c494 + *(int *)((int)this + 0xe4) * 0x230)) &&
       (*(int *)(&DAT_1006c494 + *(int *)((int)this + 0xe4) * 0x230) != 0)) {
      local_8 = (HDC)0x0;
      iVar1 = FUN_10032a95(*(void **)((int)this + 0xbc),&local_8);
      if (-1 < iVar1) {
        piVar2 = (int *)(**(code **)(**(int **)((int)this + 0xbc) + 0x38))();
        piVar4 = local_84;
        for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {
          *piVar4 = *piVar2;
          piVar2 = piVar2 + 1;
          piVar4 = piVar4 + 1;
        }
        BitBlt(local_8,0,0,local_84[3],local_84[2],(HDC)*param_2,0,0,0xcc0020);
        FUN_10032b0b(*(void **)((int)this + 0xbc),(int)local_8);
      }
    }
    uVar3 = 0;
    if (((HDC)*param_2 == *(HDC *)(&DAT_1006c494 + (int)*(void **)((int)this + 0xe4) * 0x230)) &&
       (*(HDC *)(&DAT_1006c494 + (int)*(void **)((int)this + 0xe4) * 0x230) != (HDC)0x0)) {
      FUN_10002b2d(*(void **)((int)this + 0xe4),(HDC)*param_2,param_3);
      uVar3 = 1;
    }
    if (*param_3 == 1) {
      FUN_100035cd(*(int *)(&DAT_1006c490 + *(int *)((int)this + 0xe4) * 0x230));
    }
  }
  return uVar3;
}

