/*
 * FUN_10077be1 at 10077be1
 * bool __thiscall FUN_10077be1(void * this, int param_1, int param_2, int param_3, uint param_4, uint param_5, char param_6)
 * Address ranges: 10077be1-10077dc4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall
FUN_10077be1(void *this,int param_1,int param_2,int param_3,uint param_4,uint param_5,char param_6)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint uVar10;
  uint local_10;
  
  piVar1 = (int *)((int)this + 0x14);
  piVar2 = (int *)**(undefined4 **)((int)this + 8);
  *piVar1 = 0;
  bVar4 = FUN_10077b66(this,param_4,param_5);
  if ((bVar4) && (param_1 != 0)) {
    iVar5 = *(int *)((int)this + 0x10);
    if ((iVar5 == 0) || (param_6 == '\0')) {
      iVar5 = *(int *)((int)this + 0xc);
    }
    iVar5 = (**(code **)(*piVar2 + 0x1c))(piVar2,iVar5,param_1,piVar1);
    bVar4 = -1 < iVar5;
  }
  iVar5 = *(int *)((int)this + 0x10);
  bVar3 = bVar4;
  if (bVar4 != false) {
    if ((param_2 == 0) && (param_3 == 0)) {
      return bVar4;
    }
    uVar10 = 0;
    bVar9 = bVar4;
    if (param_5 == 0) {
      return bVar4;
    }
    do {
      local_10 = 0;
      if (param_4 != 0) {
        do {
          if (param_2 == 0) {
            if (iVar5 == 0) {
              *(undefined4 *)(param_3 + 0x14) = 1;
              uVar7 = uVar10;
              uVar8 = local_10;
            }
            else {
              uVar7 = 1;
              uVar8 = uVar10;
            }
            *(uint *)(param_3 + 0xc) = uVar8;
            *(uint *)(param_3 + 0x10) = uVar7;
            iVar6 = 0xc;
            if (iVar5 != 0) {
              iVar6 = 0x10;
            }
            iVar6 = (**(code **)(*piVar2 + 0x28))
                              (piVar2,*(undefined4 *)(iVar6 + (int)this),param_3,
                               *(int *)((int)this + 0x18) + 4 + (local_10 + uVar10 * param_4) * 0x1c
                              );
          }
          else {
            if (iVar5 == 0) {
              *(undefined4 *)(param_2 + 0x10) = 1;
              uVar7 = uVar10;
              uVar8 = local_10;
            }
            else {
              uVar7 = 1;
              uVar8 = uVar10;
            }
            *(uint *)(param_2 + 8) = uVar8;
            *(uint *)(param_2 + 0xc) = uVar7;
            iVar6 = 0xc;
            if (iVar5 != 0) {
              iVar6 = 0x10;
            }
            iVar6 = (**(code **)(*piVar2 + 0x24))
                              (piVar2,*(undefined4 *)(iVar6 + (int)this),param_2,
                               (local_10 + uVar10 * param_4) * 0x1c + *(int *)((int)this + 0x18));
          }
          if (iVar6 < 0) {
            bVar9 = false;
            bVar3 = bVar9;
            break;
          }
          local_10 = local_10 + 1;
          bVar9 = bVar3;
        } while (local_10 < param_4);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < param_5);
    bVar4 = false;
    if (bVar9 != false) {
      return bVar9;
    }
  }
  _param_6 = 0;
  if (param_5 != 0) {
    do {
      uVar10 = 0;
      if (param_4 != 0) {
        do {
          iVar5 = uVar10 * 0x1c + _param_6 * param_4 * 0x1c;
          piVar2 = *(int **)(iVar5 + *(int *)((int)this + 0x18));
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 8))(piVar2);
            *(undefined4 *)(iVar5 + *(int *)((int)this + 0x18)) = 0;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < param_4);
      }
      _param_6 = _param_6 + 1;
      bVar4 = bVar3;
    } while (_param_6 < param_5);
  }
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *piVar1 = 0;
  }
  return bVar4;
}

