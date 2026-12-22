/*
 * FUN_10096c18 at 10096c18
 * undefined4 __thiscall FUN_10096c18(void * this, int param_1, int param_2)
 * Address ranges: 10096c18-100970aa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10096c18(void *this,int param_1,int param_2)

{
  short sVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int local_18;
  uint local_14 [4];
  
  if (param_1 != 0) {
    LOCK();
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    UNLOCK();
  }
  if (*(int *)((int)this + 0xc288) != 0) {
    local_14[0] = *(uint *)((int)this + 0xc288);
    iVar4 = FUN_1009c445((void *)((int)this + 0x672c),local_14);
    if (iVar4 != 0) {
      if ((*(char *)((int)this + 0x11) == '\0') || (*(char *)(*(int *)(iVar4 + 8) + 0x44e) != '\0'))
      {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (!bVar2) {
        FUN_10092f2d(this);
      }
      local_14[0] = 0;
      sVar1 = *(short *)(iVar4 + 0xc);
      while (sVar1 != -1) {
        puVar8 = (uint *)((int)this + 0x6690);
        uVar10 = (uint)*(ushort *)(iVar4 + 0xc + local_14[0] * 4);
        uVar5 = (uint)*(ushort *)(iVar4 + 0xe + local_14[0] * 4);
        puVar9 = (undefined4 *)(uVar10 * 0x10 + 0x12ac + (int)this);
        puVar11 = (undefined4 *)((uVar10 + 0x6ff) * 0x10 + (int)this);
        for (iVar7 = (uVar5 - uVar10) * 4; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar11 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar11 = puVar11 + 1;
        }
        if (bVar2) {
          if (*(int *)((int)this + 0x6698) == 1) {
            if (*puVar8 < *(uint *)((int)this + 0x6694)) {
              if ((*(uint *)((int)this + 0x6694) < uVar10) || (uVar5 < *puVar8)) {
                uVar12 = *(uint *)((int)this + 0x6698);
                goto LAB_10096d39;
              }
              if (*puVar8 < uVar10) {
                uVar10 = *puVar8;
              }
              *puVar8 = uVar10;
              if (uVar5 < *(uint *)((int)this + 0x6694)) {
                uVar5 = *(uint *)((int)this + 0x6694);
              }
            }
            else {
              *puVar8 = uVar10;
            }
            *(uint *)((int)this + 0x6694) = uVar5;
          }
          else {
            uVar12 = 1;
LAB_10096d39:
            FUN_100983f8(puVar8,uVar10,uVar5,uVar12,this);
          }
        }
        local_14[0] = local_14[0] + 1;
        sVar1 = *(short *)(iVar4 + 0xc + local_14[0] * 4);
      }
      for (local_14[0] = 0; *(short *)(iVar4 + 0x810 + local_14[0] * 4) != -1;
          local_14[0] = local_14[0] + 1) {
        uVar5 = (uint)*(ushort *)(iVar4 + 0x810 + local_14[0] * 4);
        uVar10 = (uint)*(ushort *)(iVar4 + 0x812 + local_14[0] * 4);
        puVar9 = (undefined4 *)(uVar5 * 0x10 + 0x67e8 + (int)this);
        puVar11 = (undefined4 *)((uVar5 + 0xb04) * 0x10 + (int)this);
        for (iVar7 = (uVar10 - uVar5) * 4; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar11 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar11 = puVar11 + 1;
        }
        if (*(char *)((int)this + 0x11) == '\0') {
          (**(code **)(**(int **)((int)this + 0x14) + 0xc0))
                    (uVar5,uVar10,uVar5 * 0x10 + 0x67e8 + (int)this);
        }
      }
      for (local_14[0] = 0; *(short *)(iVar4 + 0x834 + local_14[0] * 4) != -1;
          local_14[0] = local_14[0] + 1) {
        uVar5 = (uint)*(ushort *)(iVar4 + 0x834 + local_14[0] * 4);
        uVar10 = (uint)*(ushort *)(iVar4 + 0x836 + local_14[0] * 4);
        puVar9 = (undefined4 *)((int)this + uVar5 * 4 + 0x67a8);
        puVar11 = (undefined4 *)((int)this + uVar5 * 4 + 0xb140);
        for (iVar7 = uVar10 - uVar5; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar11 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar11 = puVar11 + 1;
        }
        if (*(char *)((int)this + 0x11) == '\0') {
          (**(code **)(**(int **)((int)this + 0x14) + 0xc4))
                    (uVar5,uVar10,(int)this + uVar5 * 4 + 0x67a8);
        }
      }
    }
    FUN_1009eb2c(*(undefined4 **)((int)this + 0xc288));
  }
  uVar3 = MXCSR;
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0xc288) = 0;
    uVar6 = 0;
  }
  else {
    if (param_2 == 0) {
      uVar10 = param_1 & 0xffffff00;
      goto LAB_1009709b;
    }
    *(int *)((int)this + 0xc288) = param_1;
    local_14[0] = 0x3fc0;
    MXCSR = 0x3fc0;
    if ((*(char *)((int)this + 0x11) == '\0') || (*(char *)(*(int *)(param_2 + 8) + 0x44e) != '\0'))
    {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    local_18 = 0;
    sVar1 = *(short *)(param_2 + 0xc);
    while (sVar1 != -1) {
      if (!bVar2) {
        FUN_10092f2d(this);
      }
      puVar8 = (uint *)((int)this + 0x6690);
      local_14[0] = (uint)*(ushort *)(param_2 + 0xc + local_18 * 4);
      uVar10 = (uint)*(ushort *)(param_2 + 0xe + local_18 * 4);
      puVar9 = (undefined4 *)((local_14[0] + 0x85) * 0x10 + *(int *)(param_2 + 8));
      puVar11 = (undefined4 *)((local_14[0] + 0x6ff) * 0x10 + (int)this);
      for (iVar4 = (uVar10 - local_14[0]) * 4; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      if (bVar2) {
        if (*(int *)((int)this + 0x6698) == 1) {
          if (*puVar8 < *(uint *)((int)this + 0x6694)) {
            if ((*(uint *)((int)this + 0x6694) < local_14[0]) || (uVar10 < *puVar8)) {
              uVar5 = *(uint *)((int)this + 0x6698);
              goto LAB_10096f4e;
            }
            uVar5 = local_14[0];
            if (*puVar8 < local_14[0]) {
              uVar5 = *puVar8;
            }
            *puVar8 = uVar5;
            if (uVar10 < *(uint *)((int)this + 0x6694)) {
              uVar10 = *(uint *)((int)this + 0x6694);
            }
          }
          else {
            *puVar8 = local_14[0];
          }
          *(uint *)((int)this + 0x6694) = uVar10;
        }
        else {
          uVar5 = 1;
LAB_10096f4e:
          FUN_1009842c(puVar8,local_14[0],uVar10,uVar5,this);
        }
      }
      local_18 = local_18 + 1;
      sVar1 = *(short *)(param_2 + 0xc + local_18 * 4);
    }
    for (local_14[0] = 0; *(short *)(param_2 + 0x810 + local_14[0] * 4) != -1;
        local_14[0] = local_14[0] + 1) {
      uVar5 = (uint)*(ushort *)(param_2 + 0x810 + local_14[0] * 4);
      uVar10 = (uint)*(ushort *)(param_2 + 0x812 + local_14[0] * 4);
      puVar9 = (undefined4 *)(*(int *)(param_2 + 8) + uVar5 * 0x10 + 0x490c);
      puVar11 = (undefined4 *)((uVar5 + 0xb04) * 0x10 + (int)this);
      for (iVar4 = (uVar10 - uVar5) * 4; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      if (*(char *)((int)this + 0x11) == '\0') {
        (**(code **)(**(int **)((int)this + 0x14) + 0xc0))
                  (uVar5,uVar10,*(int *)(param_2 + 8) + 0x490c + uVar5 * 0x10);
      }
    }
    for (local_14[0] = 0; uVar6 = uVar3, *(short *)(param_2 + 0x834 + local_14[0] * 4) != -1;
        local_14[0] = local_14[0] + 1) {
      uVar5 = (uint)*(ushort *)(param_2 + 0x834 + local_14[0] * 4);
      uVar10 = (uint)*(ushort *)(param_2 + 0x836 + local_14[0] * 4);
      puVar9 = (undefined4 *)(*(int *)(param_2 + 8) + (uVar5 + 0x1287) * 4);
      puVar11 = (undefined4 *)((int)this + uVar5 * 4 + 0xb140);
      for (iVar4 = uVar10 - uVar5; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      if (*(char *)((int)this + 0x11) == '\0') {
        (**(code **)(**(int **)((int)this + 0x14) + 0xc4))
                  (uVar5,uVar10,*(int *)(param_2 + 8) + uVar5 * 4 + 0x4a1c);
      }
    }
  }
  uVar10 = CONCAT31((int3)((uint)uVar6 >> 8),1);
LAB_1009709b:
  *(undefined1 *)((int)this + 0xc2ee) = 1;
  MXCSR = uVar3;
  return uVar10;
}

