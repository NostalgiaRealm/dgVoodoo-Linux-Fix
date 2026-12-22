/*
 * FUN_1000f004 at 1000f004
 * undefined4 * __thiscall FUN_1000f004(void * this, undefined4 * param_1, int param_2)
 * Address ranges: 1000f004-1000f111
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1000f004(void *this,undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  void *this_00;
  int *piVar5;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)((int)this + 0xc);
  iVar2 = *(int *)((int)this + 0x10);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar3 = (int *)FUN_1004b9d5((void *)(iVar1 + 0x520),iVar2,param_2);
  if (piVar3 != (int *)0x0) {
    if ((*(int *)(param_2 + 0x20) == 0x2d) || (*(int *)(param_2 + 0x20) == 0x2c)) {
      uVar4 = 2;
    }
    else {
      uVar4 = 1;
    }
    uVar4 = FUN_1004be9c(*(void **)((int)this + 0x14),uVar4);
    if (uVar4 == 0xffffffff) {
      (**(code **)(*piVar3 + 8))(piVar3);
    }
    else {
      local_28 = 5;
      local_24 = 0x1688;
      local_18 = 1;
      local_2c = *(undefined4 *)(param_2 + 0x20);
      local_8 = 0;
      local_1c = 0;
      local_14 = 0;
      local_c = 0;
      local_10 = 1;
      FUN_1004c1a7(*(void **)((int)this + 0x14),&param_2,uVar4,0);
      piVar5 = *(int **)(*(int *)((int)this + 0x10) * 0x18 + 0x520 + *(int *)((int)this + 0xc));
      (**(code **)(*piVar5 + 0x48))(piVar5,piVar3,&local_2c,param_2);
      this_00 = (void *)FUN_1006104a(0x3c);
      if (this_00 == (void *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = FUN_100147c3(this_00,*(int *)((int)this + 0xc),*(int *)((int)this + 0x10));
      }
      param_1[2] = piVar5;
      FUN_10014e7a(piVar5,piVar3,uVar4,0xffffffff,0);
      *param_1 = piVar3;
      param_1[1] = uVar4;
    }
  }
  return param_1;
}

