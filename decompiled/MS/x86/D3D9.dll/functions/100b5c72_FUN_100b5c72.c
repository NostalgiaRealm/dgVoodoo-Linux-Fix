/*
 * FUN_100b5c72 at 100b5c72
 * undefined __thiscall FUN_100b5c72(void * this, int param_1, undefined4 param_2, uint param_3, int param_4, int param_5, int param_6)
 * Address ranges: 100b5c72-100b5d31
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_100b5c72(void *this,int param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
            int param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  iVar4 = param_1 * 0x1510;
  iVar6 = 0;
  uVar5 = 0;
  uVar7 = 0;
  iVar3 = iVar4 + 0x510;
  if (param_3 != 0) {
    do {
      iVar1 = *(int *)(param_4 + uVar5 * 4);
      if (((*(int *)((int)this + uVar5 * 4 + iVar4 + 0x704) != iVar1) ||
          (*(int *)((int)this + uVar5 * 4 + iVar4 + 0x744) != *(int *)(param_5 + uVar5 * 4))) ||
         (*(int *)((int)this + uVar5 * 4 + iVar4 + 0x784) != *(int *)(param_6 + uVar5 * 4))) {
        *(int *)((int)this + uVar5 * 4 + iVar4 + 0x704) = iVar1;
        *(undefined4 *)((int)this + uVar5 * 4 + iVar4 + 0x744) =
             *(undefined4 *)(param_5 + uVar5 * 4);
        *(undefined4 *)((int)this + uVar5 * 4 + iVar4 + 0x784) =
             *(undefined4 *)(param_6 + uVar5 * 4);
        if (iVar6 == 0) {
          iVar6 = 1;
          uVar7 = uVar5;
        }
        else {
          iVar6 = (uVar5 - uVar7) + 1;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_3);
    if (iVar6 != 0) {
      piVar2 = *(int **)((int)this + iVar4 + 0x514);
      (**(code **)(*piVar2 + 0x48))
                (piVar2,uVar7,iVar6,(int)this + (uVar7 + 0x7d) * 4 + iVar3,
                 (int)this + (uVar7 + 0x8d) * 4 + iVar3,(int)this + (uVar7 + 0x9d) * 4 + iVar3);
    }
  }
  return;
}

