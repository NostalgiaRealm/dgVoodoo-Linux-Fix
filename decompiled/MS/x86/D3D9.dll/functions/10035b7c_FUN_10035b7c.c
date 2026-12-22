/*
 * FUN_10035b7c at 10035b7c
 * undefined __thiscall FUN_10035b7c(void * this, int param_1, undefined1 * param_2, int param_3, int param_4, uint param_5, byte param_6)
 * Address ranges: 10035b7c-10035d88
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10035b7c(void *this,int param_1,undefined1 *param_2,int param_3,int param_4,uint param_5,
            byte param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int local_8;
  
  uVar10 = 0;
  do {
    piVar1 = *(int **)((int)this + uVar10 * 4 + 0xf830);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))
                (*(undefined4 *)((int)this + uVar10 * 4 + 0xf844),
                 *(undefined4 *)((int)this + uVar10 * 4 + 0xf854),0);
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 < 4);
  if (*(int **)((int)this + 0xf840) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xf840) + 4))
              (*(undefined4 *)((int)this + 0xf864),*(undefined4 *)((int)this + 0xf868),0);
  }
  FUN_100328e0(this,0,0,0);
  iVar2 = *(int *)((int)this + 0x1008);
  iVar3 = *(int *)((int)this + 0x104c);
  iVar4 = *(int *)((int)this + 0xfa1c);
  if (param_1 == 6) {
    if (2 < param_5) {
      local_8 = 0;
      for (uVar10 = param_5 - 2; uVar10 != 0; uVar10 = uVar10 - uVar8) {
        iVar7 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
        if (0x1000U - iVar7 < 0x10) {
          FUN_100328e0(this,0,1,0);
          iVar7 = 0;
        }
        uVar6 = (0x1000U - iVar7) / 3;
        uVar8 = uVar10;
        if (uVar6 <= uVar10) {
          uVar8 = uVar6;
        }
        uVar6 = uVar8 * 3;
        if (param_3 == 0) {
          FUN_10032d10(this,4,param_2,iVar4,*(int *)((int)this + 0xf6d0),iVar3,iVar2,
                       (undefined1 *)0x0,uVar6,param_6);
        }
        else {
          FUN_1003510d(this,4,(void *)(param_3 + -0x18),iVar4,*(int *)((int)this + 0xf6d0),iVar3,
                       iVar2,0,uVar6,0,'\0');
        }
        uVar9 = 0;
        if (uVar8 != 0) {
          do {
            **(int **)((int)this + 100) = local_8 + 1 + param_4 + uVar9;
            *(uint *)(*(int *)((int)this + 100) + 4) = local_8 + 2 + param_4 + uVar9;
            *(int *)(*(int *)((int)this + 100) + 8) = param_4;
            *(int *)((int)this + 100) = *(int *)((int)this + 100) + 0xc;
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar8);
        }
        *(uint *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + uVar6;
        local_8 = local_8 + uVar8;
      }
      FUN_100328e0(this,0,0,0);
    }
  }
  else {
    if (param_3 == 0) {
      FUN_10032d10(this,param_1,param_2,iVar4,*(int *)((int)this + 0xfa20),iVar3,iVar2,
                   (undefined1 *)0x0,0,param_6);
    }
    else {
      FUN_1003510d(this,param_1,(void *)(param_3 + -0x18),iVar4,*(int *)((int)this + 0xfa20),iVar3,
                   iVar2,0,0,0,*(char *)(param_3 + 0x10));
    }
    cVar5 = FUN_1002fad0(this);
    if (cVar5 != '\0') {
      piVar1 = *(int **)(*(int *)((int)this + 0xf6b4) + 4);
      (**(code **)(*piVar1 + 0x34))(piVar1,param_5,param_4);
    }
    FUN_100326d0((int)this);
  }
  return;
}

