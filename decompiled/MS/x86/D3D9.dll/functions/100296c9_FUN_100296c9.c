/*
 * FUN_100296c9 at 100296c9
 * undefined4 __thiscall FUN_100296c9(void * this, int param_1, undefined4 * param_2, int * param_3)
 * Address ranges: 100296c9-100298c2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100296c9(void *this,int param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  *param_3 = 0;
  if (param_1 == *(int *)((int)this + 0x14)) {
    uVar1 = 0;
    while ((uVar1 < *(uint *)((int)this + 0xc) && (*param_3 == 0))) {
      uVar2 = (**(code **)**(undefined4 **)(*(int *)((int)this + 8) + uVar1 * 4))(*param_2,param_3);
      uVar1 = uVar1 + 1;
    }
  }
  else if (param_1 == *(int *)((int)this + 0x18)) {
    uVar1 = 0;
    while ((uVar1 < *(uint *)((int)this + 0xc) && (*param_3 == 0))) {
      uVar2 = (**(code **)(**(int **)(*(int *)((int)this + 8) + uVar1 * 4) + 4))
                        (*param_2,param_2[1],param_2[2],param_3);
      uVar1 = uVar1 + 1;
    }
  }
  else if (param_1 == *(int *)((int)this + 0x1c)) {
    uVar1 = 0;
    while ((uVar1 < *(uint *)((int)this + 0xc) && (*param_3 == 0))) {
      uVar2 = (**(code **)(**(int **)(*(int *)((int)this + 8) + uVar1 * 4) + 8))(*param_2,param_3);
      uVar1 = uVar1 + 1;
    }
  }
  else if (param_1 == *(int *)((int)this + 0x20)) {
    uVar1 = 0;
    while ((uVar1 < *(uint *)((int)this + 0xc) && (*param_3 == 0))) {
      uVar2 = (**(code **)(**(int **)(*(int *)((int)this + 8) + uVar1 * 4) + 0xc))
                        (*param_2,param_2[1],param_3);
      uVar1 = uVar1 + 1;
    }
  }
  else if (param_1 == *(int *)((int)this + 0x24)) {
    uVar1 = 0;
    while ((uVar1 < *(uint *)((int)this + 0xc) && (*param_3 == 0))) {
      uVar2 = (**(code **)(**(int **)(*(int *)((int)this + 8) + uVar1 * 4) + 0x10))
                        (*param_2,param_2[1],param_3);
      uVar1 = uVar1 + 1;
    }
  }
  else if (param_1 == *(int *)((int)this + 0x28)) {
    uVar1 = 0;
    while ((uVar1 < *(uint *)((int)this + 0xc) && (*param_3 == 0))) {
      uVar2 = (**(code **)(**(int **)(*(int *)((int)this + 8) + uVar1 * 4) + 0x14))
                        (*param_2,param_2[1],param_3);
      uVar1 = uVar1 + 1;
    }
  }
  else if (param_1 == *(int *)((int)this + 0x2c)) {
    uVar1 = 0;
    while ((uVar1 < *(uint *)((int)this + 0xc) && (*param_3 == 0))) {
      uVar2 = (**(code **)(**(int **)(*(int *)((int)this + 8) + uVar1 * 4) + 0x18))
                        (*param_2,param_3);
      uVar1 = uVar1 + 1;
    }
  }
  else if (param_1 == *(int *)((int)this + 0x30)) {
    uVar1 = 0;
    while ((uVar1 < *(uint *)((int)this + 0xc) && (*param_3 == 0))) {
      uVar2 = (**(code **)(**(int **)(*(int *)((int)this + 8) + uVar1 * 4) + 0x1c))
                        (*param_2,param_2[1],param_2[2],param_2[3],param_3);
      uVar1 = uVar1 + 1;
    }
  }
  else if (param_1 == *(int *)((int)this + 0x34)) {
    uVar1 = 0;
    while ((uVar1 < *(uint *)((int)this + 0xc) && (*param_3 == 0))) {
      uVar2 = (**(code **)(**(int **)(*(int *)((int)this + 8) + uVar1 * 4) + 0x20))
                        (*param_2,param_2[1],param_2[2],param_2[3],param_3);
      uVar1 = uVar1 + 1;
    }
  }
  return uVar2;
}

