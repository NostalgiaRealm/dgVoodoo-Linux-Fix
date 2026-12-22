/*
 * FUN_1002cd12 at 1002cd12
 * undefined __thiscall FUN_1002cd12(void * this, int param_1, undefined1 * param_2, int param_3, int param_4, uint param_5, byte param_6)
 * Address ranges: 1002cd12-1002cf14
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1002cd12(void *this,int param_1,undefined1 *param_2,int param_3,int param_4,uint param_5,
            byte param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 local_8;
  
  if (*(int **)((int)this + 0xdacc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xdacc) + 4))
              (*(undefined4 *)((int)this + 0xdae0),*(undefined4 *)((int)this + 0xdaf0),0);
  }
  if (*(int **)((int)this + 0xdadc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xdadc) + 4))
              (*(undefined4 *)((int)this + 0xdb00),*(undefined4 *)((int)this + 0xdb04),0);
  }
  FUN_1002a3c0(this,0,0,0);
  iVar1 = *(int *)((int)this + 0x6e8);
  iVar2 = *(int *)((int)this + 0x72c);
  iVar3 = *(int *)((int)this + 0xdbd0);
  if (param_1 == 6) {
    if (2 < param_5) {
      local_8 = 0;
      for (uVar6 = param_5 - 2; uVar6 != 0; uVar6 = uVar6 - uVar9) {
        iVar8 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
        if (0x1000U - iVar8 < 0x10) {
          FUN_1002a3c0(this,0,1,0);
          iVar8 = 0;
        }
        uVar7 = (0x1000U - iVar8) / 3;
        uVar9 = uVar6;
        if (uVar7 <= uVar6) {
          uVar9 = uVar7;
        }
        uVar7 = uVar9 * 3;
        if (param_3 == 0) {
          FUN_1002a7f0(this,4,param_2,iVar3,*(int *)((int)this + 0xd9d0),iVar2,iVar1,0,uVar7,param_6
                      );
        }
        else {
          FUN_1002c33d(this,4,(void *)(param_3 + -0x18),iVar3,*(int *)((int)this + 0xd9d0),iVar2,
                       iVar1,0,uVar7,0,'\0');
        }
        uVar10 = 0;
        if (uVar9 != 0) {
          do {
            **(int **)((int)this + 100) = local_8 + 1 + param_4 + uVar10;
            *(uint *)(*(int *)((int)this + 100) + 4) = param_4 + 2 + local_8 + uVar10;
            *(int *)(*(int *)((int)this + 100) + 8) = param_4;
            *(int *)((int)this + 100) = *(int *)((int)this + 100) + 0xc;
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar9);
        }
        *(uint *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + uVar7;
        local_8 = local_8 + uVar9;
      }
      FUN_1002a3c0(this,0,0,0);
    }
  }
  else {
    if (param_3 == 0) {
      FUN_1002a7f0(this,param_1,param_2,iVar3,*(int *)((int)this + 0xdbd4),iVar2,iVar1,0,0,param_6);
    }
    else {
      FUN_1002c33d(this,param_1,(void *)(param_3 + -0x18),iVar3,*(int *)((int)this + 0xdbd4),iVar2,
                   iVar1,0,0,0,*(char *)(param_3 + 0x10));
    }
    cVar5 = FUN_10027cf0((int)this);
    if (cVar5 != '\0') {
      piVar4 = *(int **)(*(int *)((int)this + 0xd9b4) + 4);
      (**(code **)(*piVar4 + 0x34))(piVar4,param_5,param_4);
    }
    FUN_1002a1b0((int)this);
  }
  return;
}

