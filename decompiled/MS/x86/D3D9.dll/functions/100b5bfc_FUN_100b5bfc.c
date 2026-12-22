/*
 * FUN_100b5bfc at 100b5bfc
 * undefined __thiscall FUN_100b5bfc(void * this, int param_1, int param_2, uint param_3, int param_4)
 * Address ranges: 100b5bfc-100b5c71
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100b5bfc(void *this,int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = param_1 * 0x1510;
  iVar6 = 0;
  uVar5 = 0;
  if (param_3 != 0) {
    iVar3 = (param_2 + 0x3d) * 4 + iVar4 + 0x510;
    iVar7 = param_2;
    do {
      iVar1 = *(int *)(param_4 + uVar5 * 4);
      if (*(int *)((int)this + uVar5 * 4 + iVar3) != iVar1) {
        *(int *)((int)this + uVar5 * 4 + iVar3) = iVar1;
        if (iVar6 == 0) {
          iVar7 = uVar5 + param_2;
          iVar6 = 1;
        }
        else {
          iVar6 = (uVar5 - iVar7) + 1 + param_2;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_3);
    if (iVar6 != 0) {
      piVar2 = *(int **)((int)this + iVar4 + 0x514);
      (**(code **)(*piVar2 + 0x20))(piVar2,iVar7,iVar6,(int)this + iVar7 * 4 + iVar4 + 0x604);
    }
  }
  return;
}

