/*
 * FUN_1002ba8c at 1002ba8c
 * int __thiscall FUN_1002ba8c(void * this, int param_1, int param_2)
 * Address ranges: 1002ba8c-1002bd14
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1002ba8c(void *this,int param_1,int param_2)

{
  uint *puVar1;
  bool bVar2;
  BOOL BVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int local_44 [16];
  
  BVar3 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar3 == 0) {
    FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  iVar11 = -0x7ff8ffa9;
  if ((param_1 != 0) || (iVar11 = -0x7789fe3e, *(char *)((int)this + 8) != '\0')) goto LAB_1002bd01;
  piVar12 = (int *)((int)this + 0x118);
  iVar11 = -0x7789fe34;
  if (((param_2 == 0) || (*piVar12 == param_2)) && (*piVar12 != 0)) {
    *(undefined4 *)(*piVar12 + 0x10c) = 0;
    (**(code **)(**(int **)((int)this + 0x11c) + 8))(*(int **)((int)this + 0x11c));
    iVar11 = 0;
    *(undefined4 *)((int)this + 0x11c) = 0;
    *piVar12 = 0;
  }
  iVar7 = *(int *)((int)this + 0x110);
  if ((iVar7 != 0) && ((iVar7 == param_2 || (param_2 == 0)))) {
    iVar11 = -0x7789ffec;
    param_2 = iVar7;
    if (((*(uint *)(iVar7 + 0x1b8) & 0x1000) == 0) || ((*(uint *)(iVar7 + 0x1bc) & 0x200) != 0)) {
      if (((byte)*(uint *)(iVar7 + 0x1b8) & 0x18) == 0x10) {
        piVar12 = *(int **)(iVar7 + 0x114);
        uVar6 = *(undefined4 *)(iVar7 + 0x110);
        if (piVar12 != (int *)0x0) {
          (**(code **)(*piVar12 + 4))(piVar12);
        }
        uVar5 = *(uint *)(*(int *)((int)this + 0x110) + 0x1b8);
        if ((uVar5 & 0x40) != 0) {
          *(uint *)(*(int *)((int)this + 0x110) + 0x1b8) = uVar5 & 0xffffffdb;
        }
        puVar1 = (uint *)(*(int *)((int)this + 0x110) + 0x1b8);
        *puVar1 = *puVar1 & 0xffffffef;
        *(undefined4 *)(iVar7 + 0x10c) = 0;
        (**(code **)(**(int **)((int)this + 0x114) + 8))(*(int **)((int)this + 0x114));
        if ((piVar12 == (int *)0x0) || (iVar11 = (**(code **)(*piVar12 + 8))(piVar12), iVar11 == 0))
        {
          piVar12 = (int *)0x0;
          uVar6 = 0;
        }
        *(undefined4 *)((int)this + 0x110) = uVar6;
        *(int **)((int)this + 0x114) = piVar12;
        iVar7 = FUN_1002b4d1((int)this);
        uVar5 = 0;
        for (iVar11 = iVar7; iVar11 != 0; iVar11 = *(int *)(iVar11 + 0x110)) {
          uVar5 = uVar5 + 1;
        }
        if (uVar5 != 0) {
          uVar8 = *(uint *)(iVar7 + 0x1b8);
          uVar10 = 0;
          do {
            if (uVar5 == 1) {
              uVar8 = *(uint *)(iVar7 + 0x1b8) & 0xffffffef;
            }
            if (uVar10 == 0) {
              uVar8 = uVar8 & 0xffffffdf;
            }
            else if (uVar10 == 1) {
              uVar8 = uVar8 | 4;
            }
            else {
              uVar8 = uVar8 & 0xfffffffb;
            }
            uVar10 = uVar10 + 1;
            *(uint *)(iVar7 + 0x1b8) = uVar8;
          } while (uVar10 < uVar5);
        }
LAB_1002bccd:
        iVar11 = 0;
      }
    }
    else {
      iVar4 = FUN_1002b4d1((int)this);
      if ((*(byte *)(iVar4 + 0x1b8) & 8) == 0) {
        bVar2 = true;
        uVar5 = 0;
        for (; iVar9 = iVar7, uVar8 = uVar5, iVar4 != iVar7; iVar4 = *(int *)(iVar4 + 0x110)) {
          local_44[uVar5] = iVar4;
          uVar5 = uVar5 + 1;
          if (0x10 < uVar5) {
            bVar2 = false;
            uVar8 = uVar5;
            break;
          }
        }
        do {
          local_44[uVar5] = iVar9;
          uVar5 = uVar5 + 1;
          if (0x10 < uVar5) goto LAB_1002bccf;
          piVar12 = (int *)(iVar9 + 0x110);
          iVar9 = *piVar12;
        } while (*piVar12 != 0);
        if ((bVar2) && (uVar6 = FUN_10030a93(this,(int)local_44,uVar5,uVar8), (char)uVar6 != '\0'))
        {
          *(undefined4 *)(iVar7 + 0x10c) = 0;
          (**(code **)(**(int **)((int)this + 0x114) + 8))(*(int **)((int)this + 0x114));
          *(undefined4 *)((int)this + 0x110) = 0;
          *(undefined4 *)((int)this + 0x114) = 0;
          goto LAB_1002bccd;
        }
      }
    }
  }
LAB_1002bccf:
  if (((*(uint *)((int)this + 0x1b8) & 0x20000) == 0) || (param_2 != 0)) {
    if (iVar11 < 0) goto LAB_1002bd01;
  }
  else {
    iVar11 = 0;
  }
  if (DAT_1006c238 != (int *)0x0) {
    (**(code **)(*DAT_1006c238 + 0x30))(*(undefined4 *)(*(int *)((int)this + 0xfc) + 0xc),this);
  }
LAB_1002bd01:
  LeaveCriticalSection(DAT_1006c254);
  return iVar11;
}

