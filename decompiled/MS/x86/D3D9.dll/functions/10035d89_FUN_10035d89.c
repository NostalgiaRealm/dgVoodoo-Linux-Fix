/*
 * FUN_10035d89 at 10035d89
 * undefined __thiscall FUN_10035d89(void * this, int param_1, undefined1 * param_2, int param_3, int param_4, undefined4 param_5, int param_6, uint param_7, char param_8, byte param_9)
 * Address ranges: 10035d89-10036053
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10035d89(void *this,int param_1,undefined1 *param_2,int param_3,int param_4,undefined4 param_5,
            int param_6,uint param_7,char param_8,byte param_9)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *local_14;
  uint local_10;
  
  uVar11 = 0;
  do {
    piVar1 = *(int **)((int)this + uVar11 * 4 + 0xf830);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))
                (*(undefined4 *)((int)this + uVar11 * 4 + 0xf844),
                 *(undefined4 *)((int)this + uVar11 * 4 + 0xf854),0);
    }
    uVar11 = uVar11 + 1;
  } while (uVar11 < 4);
  if (*(int **)((int)this + 0xf840) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xf840) + 4))
              (*(undefined4 *)((int)this + 0xf864),*(undefined4 *)((int)this + 0xf868),0);
  }
  FUN_100328e0(this,0,0,0);
  iVar2 = *(int *)((int)this + 0x1008);
  iVar3 = *(int *)((int)this + 0x104c);
  iVar4 = *(int *)((int)this + 0xfa1c);
  if (param_1 == 6) {
    if (2 < param_7) {
      param_7 = param_7 - 2;
      if (param_7 != 0) {
        param_1 = param_6;
        do {
          iVar8 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
          if (0x1000U - iVar8 < 0x10) {
            FUN_100328e0(this,0,1,0);
            iVar8 = 0;
          }
          uVar6 = (0x1000U - iVar8) / 3;
          uVar11 = param_7;
          if (uVar6 <= param_7) {
            uVar11 = uVar6;
          }
          uVar6 = uVar11 * 3;
          if (param_3 == 0) {
            FUN_10032d10(this,4,param_2,iVar4,*(int *)((int)this + 0xf6d0),iVar3,iVar2,
                         (undefined1 *)0x0,uVar6,param_9);
          }
          else {
            FUN_1003510d(this,4,(void *)(param_3 + -0x18),iVar4,*(int *)((int)this + 0xf6d0),iVar3,
                         iVar2,0,0,uVar6 != 0,'\0');
          }
          uVar9 = 0;
          if (uVar11 != 0) {
            local_14 = *(uint **)((int)this + 100);
            do {
              if (param_8 == '\0') {
                local_10 = (uint)*(ushort *)(param_4 + param_6 * 2);
                uVar10 = (uint)*(ushort *)(param_4 + param_1 * 2 + 4 + uVar9 * 2);
                uVar7 = (uint)*(ushort *)(param_4 + param_1 * 2 + 2 + uVar9 * 2);
              }
              else {
                local_10 = *(uint *)(param_4 + param_6 * 4);
                uVar10 = *(uint *)(param_4 + param_1 * 4 + 8 + uVar9 * 4);
                uVar7 = *(uint *)(param_4 + param_1 * 4 + 4 + uVar9 * 4);
              }
              *local_14 = uVar7;
              *(uint *)(*(int *)((int)this + 100) + 4) = uVar10;
              *(uint *)(*(int *)((int)this + 100) + 8) = local_10;
              local_14 = (uint *)(*(int *)((int)this + 100) + 0xc);
              uVar9 = uVar9 + 1;
              *(uint **)((int)this + 100) = local_14;
            } while (uVar9 < uVar11);
          }
          param_7 = param_7 - uVar11;
          *(uint *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + uVar6;
          *(undefined4 *)((int)this + 0x70) = param_5;
          param_1 = param_1 + uVar11;
        } while (param_7 != 0);
      }
      FUN_100328e0(this,0,0,0);
      *(undefined4 *)((int)this + 0x70) = 0;
    }
  }
  else if (*(int *)((int)this + 0xfa28) != 0) {
    uVar11 = 1;
    if (param_3 == 0) {
      FUN_10032d10(this,param_1,param_2,iVar4,*(int *)((int)this + 0xfa20),iVar3,iVar2,
                   (undefined1 *)0x0,0,param_9);
    }
    else {
      FUN_1003510d(this,param_1,(void *)(param_3 + -0x18),iVar4,*(int *)((int)this + 0xfa20),iVar3,
                   iVar2,0,0,0,*(char *)(param_3 + 0x10));
      uVar11 = *(uint *)(param_3 + 0x2c);
    }
    cVar5 = FUN_1002fad0(this);
    if (cVar5 != '\0') {
      if (*(int *)((int)*(void **)((int)this + 0xfa28) + 0x1c) == 1) {
        uVar6 = FUN_1003658d(*(void **)((int)this + 0xfa28),param_4,param_6,param_7);
        if (uVar6 != 0xffffffff) {
          piVar1 = *(int **)(*(int *)((int)this + 0xf6b4) + 4);
          if (uVar11 < 2) {
            (**(code **)(*piVar1 + 0x30))(piVar1,param_7,uVar6,param_5);
          }
          else {
            (**(code **)(*piVar1 + 0x50))(piVar1,param_7,uVar11,uVar6,param_5,0);
          }
        }
      }
      else {
        piVar1 = *(int **)(*(int *)((int)this + 0xf6b4) + 4);
        if (uVar11 < 2) {
          (**(code **)(*piVar1 + 0x30))(piVar1,param_7,param_6,param_5);
        }
        else {
          (**(code **)(*piVar1 + 0x50))(piVar1,param_7,uVar11,param_6,param_5,0);
        }
      }
    }
    FUN_100326d0((int)this);
  }
  return;
}

