/*
 * FUN_10030a93 at 10030a93
 * undefined4 __thiscall FUN_10030a93(void * this, int param_1, uint param_2, uint param_3)
 * Address ranges: 10030a93-10030d5c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10030a93(void *this,int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *extraout_EDX;
  uint uVar7;
  int iVar8;
  int iVar9;
  LONG *pLVar10;
  int local_e0;
  uint local_d4;
  uint uStack_c4;
  LONG aLStack_b8 [4];
  tagRECT tStack_a8;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 uStack_8c;
  uint local_88 [33];
  
  iVar8 = 0;
  uVar4 = 1;
  local_88[0] = 0;
  local_88[1] = 1;
  uVar6 = uVar4;
  if (1 < param_2) {
    do {
      iVar2 = *(int *)(param_1 + uVar6 * 4);
      iVar9 = *(int *)(param_1 + -4 + uVar6 * 4);
      if (((*(int *)(iVar9 + 0x15c) == *(int *)(iVar2 + 0x15c) * 2) &&
          (*(int *)(iVar9 + 0x158) == *(int *)(iVar2 + 0x158) * 2)) && (uVar6 != param_3)) {
        local_88[iVar8 * 2 + 1] = local_88[iVar8 * 2 + 1] + 1;
      }
      else {
        iVar8 = iVar8 + 1;
        local_88[iVar8 * 2] = 0;
        local_88[iVar8 * 2 + 1] = 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_2);
  }
  iVar2 = 0;
  local_e0 = 0;
  local_d4 = 0;
  if (iVar8 != -1) {
    do {
      iVar9 = local_d4 * 8;
      piVar1 = (int *)(param_1 + local_e0 * 4);
      if ((*(int *)(*(int *)(*piVar1 + 4) + 0x6c) == 0) &&
         (uVar6 = (**(code **)(**(int **)(*(int *)(*piVar1 + 4) + 0x50) + 0x24))(),
         uVar6 == local_88[local_d4 * 2 + 1])) {
        local_88[local_d4 * 2] = 0;
      }
      else {
        uVar6 = local_88[local_d4 * 2 + 1];
        uVar4 = *(uint *)((int)this + 0x1b8) >> 0xb & 1 |
                -(uint)((*(uint *)((int)this + 0x1bc) & 0x20010) != 0) & 2;
        uVar3 = FUN_10031e39((int)this + 0x150);
        iVar2 = *piVar1;
        uVar4 = (**(code **)(*extraout_EDX + 0x2c))
                          (*(undefined4 *)(iVar2 + 0x15c),*(undefined4 *)(iVar2 + 0x158),
                           *(undefined4 *)(iVar2 + 0x1cc),local_88[local_d4 * 2 + 1],uVar3,uVar4);
        local_88[local_d4 * 2] = uVar4;
        iVar2 = 0;
        if (uVar4 != 0) {
          iVar2 = 0;
          uStack_98 = 0;
          uStack_94 = 0;
          uStack_90 = 0;
          uStack_8c = 1;
          pLVar10 = aLStack_b8;
          for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
            *pLVar10 = 0;
            pLVar10 = pLVar10 + 1;
          }
          uStack_c4 = 0;
          if (uVar6 == 0) {
            iVar9 = local_d4 << 3;
          }
          else {
            do {
              iVar2 = piVar1[uStack_c4];
              SetRect(&tStack_a8,0,0,*(int *)(iVar2 + 0x15c),*(int *)(iVar2 + 0x158));
              aLStack_b8[0] = tStack_a8.left;
              aLStack_b8[1] = tStack_a8.top;
              aLStack_b8[2] = tStack_a8.right;
              aLStack_b8[3] = tStack_a8.bottom;
              iVar2 = (**(code **)(**(int **)(*(int *)((int)this + 4) + 0x4c) + 0x84))
                                (uStack_c4,0,*(undefined4 *)(*(int *)(iVar2 + 4) + 0x6c),0,uVar4,
                                 *(undefined4 *)(*(int *)(iVar2 + 4) + 0x50),aLStack_b8);
              if ((char)iVar2 == '\0') {
                iVar2 = (**(code **)(*(int *)local_88[local_d4 * 2] + 0x10))();
                local_88[local_d4 * 2] = 0;
                break;
              }
              uStack_c4 = uStack_c4 + 1;
            } while (uStack_c4 < uVar6);
          }
        }
        if (*(int *)((int)local_88 + iVar9) == 0) {
          for (uVar6 = 0; uVar6 < local_d4; uVar6 = uVar6 + 1) {
            if ((int *)local_88[uVar6 * 2] != (int *)0x0) {
              iVar2 = (**(code **)(*(int *)local_88[uVar6 * 2] + 0x10))();
            }
          }
          uVar4 = 0;
          goto LAB_10030d52;
        }
      }
      local_e0 = local_e0 + *(int *)((int)local_88 + iVar9 + 4);
      local_d4 = local_d4 + 1;
    } while (local_d4 < iVar8 + 1U);
    uVar6 = 0;
    local_e0 = 0;
    do {
      if ((local_88[uVar6 * 2] != 0) && (uVar4 = 0, local_88[uVar6 * 2 + 1] != 0)) {
        uVar7 = local_88[uVar6 * 2];
        iVar2 = param_1 + local_e0 * 4;
        do {
          iVar9 = *(int *)(iVar2 + uVar4 * 4);
          if (*(int *)(*(int *)(iVar9 + 4) + 0x6c) == 0) {
            (**(code **)(**(int **)(*(int *)(iVar9 + 4) + 0x50) + 0x10))();
            iVar9 = *(int *)(iVar2 + uVar4 * 4);
            uVar7 = local_88[uVar6 * 2];
          }
          *(uint *)(*(int *)(iVar9 + 4) + 0x50) = uVar7;
          *(uint *)(*(int *)(iVar9 + 4) + 0x6c) = uVar4;
          uVar4 = uVar4 + 1;
        } while (uVar4 < local_88[uVar6 * 2 + 1]);
      }
      iVar2 = local_e0 + local_88[uVar6 * 2 + 1];
      uVar6 = uVar6 + 1;
      local_e0 = iVar2;
    } while (uVar6 < iVar8 + 1U);
    uVar4 = 1;
  }
LAB_10030d52:
  return CONCAT31((int3)((uint)iVar2 >> 8),(char)uVar4);
}

