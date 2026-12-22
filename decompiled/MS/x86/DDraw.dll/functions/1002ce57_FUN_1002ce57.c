/*
 * FUN_1002ce57 at 1002ce57
 * uint __thiscall FUN_1002ce57(void * param_1, RECT * param_2, uint param_3, int param_4)
 * Address ranges: 1002ce57-1002d20b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1002ce57(void *param_1,RECT *param_2,uint param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  BOOL BVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  undefined1 *puVar12;
  uint *puVar13;
  RECT local_48;
  void *local_34;
  uint local_30;
  int *local_28;
  int local_24;
  int *local_20;
  uint uVar14;
  undefined1 local_14;
  
  uVar14 = 1;
  piVar1 = (int *)(param_4 + 0x10);
  local_28 = (int *)(param_4 + 0x14);
  local_34 = param_1;
  local_20 = piVar1;
  if (*piVar1 == 0) {
    local_48.right = *(LONG *)((int)param_1 + 0x15c);
    local_48.bottom = *(LONG *)((int)param_1 + 0x158);
    local_48.left = 0;
    local_48.top = 0;
    BVar3 = EqualRect(&local_48,param_2);
    local_30 = CONCAT31(local_30._1_3_,'\x01' - (BVar3 != 1));
    FUN_1000651f(*(void **)((int)param_1 + 4));
    uVar14 = FUN_1003240c(param_1,2,local_30,piVar1,local_28,'\0');
    uVar14 = uVar14 >> 0x1f ^ 1;
    if ((char)uVar14 == '\0') {
      return uVar14;
    }
  }
  iVar2 = *(int *)((int)param_1 + 4);
  local_24 = param_2->top;
  uVar9 = (uint)*(byte *)(iVar2 + 0x1e);
  puVar10 = (uint *)(local_24 * *local_28 + uVar9 * param_2->left + *local_20);
  iVar4 = param_2->right - param_2->left;
  if (uVar9 == 1) {
    uVar5 = param_3 & 0xff;
    uVar6 = ((param_3 << 8 | uVar5) << 8 | uVar5) << 8;
  }
  else {
    if (uVar9 != 2) goto LAB_1002cf5f;
    uVar6 = param_3 << 0x10;
    uVar5 = param_3 & 0xffff;
  }
  param_3 = uVar6 | uVar5;
LAB_1002cf5f:
  local_14 = (undefined1)param_3;
  if ((iVar4 == *(int *)((int)local_34 + 0x15c)) && (uVar9 * iVar4 - *local_28 == 0)) {
    uVar9 = uVar9 * (param_2->bottom - local_24) * iVar4;
    if (0xf < uVar9) {
      uVar6 = (uint)(byte)(&DAT_10064bf8)[(uint)puVar10 & 3];
      puVar13 = puVar10;
      for (uVar5 = uVar6; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar13 = param_3;
        puVar13 = puVar13 + 1;
      }
      uVar9 = uVar9 + uVar6 * -4;
      uVar5 = uVar9 >> 4;
      if (uVar5 != 0) {
        uVar8 = 0;
        do {
          uVar7 = uVar8 + 1;
          puVar13 = puVar10 + uVar6 + uVar8 * 4;
          *puVar13 = param_3;
          puVar13[1] = param_3;
          puVar13[2] = param_3;
          puVar13[3] = param_3;
          uVar8 = uVar7;
        } while (uVar7 < uVar5);
      }
      puVar10 = puVar10 + uVar6 + uVar5 * 4;
      uVar9 = uVar9 + uVar5 * -0x10;
    }
    puVar13 = puVar10;
    for (uVar5 = uVar9 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar13 = param_3;
      puVar13 = puVar13 + 1;
    }
    puVar12 = (undefined1 *)((uVar9 & 0xfffffffc) + (int)puVar10);
    for (uVar5 = uVar9 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar12 = local_14;
      puVar12 = puVar12 + 1;
    }
  }
  else if (uVar9 == 1) {
    if (local_24 < param_2->bottom) {
      do {
        uVar9 = (uint)*(byte *)(iVar2 + 0x1e) * iVar4;
        puVar13 = puVar10;
        if (0xf < uVar9) {
          uVar6 = (uint)(byte)(&DAT_10064c04)[(uint)puVar10 & 0xf];
          for (uVar5 = uVar6; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined1 *)puVar13 = local_14;
            puVar13 = (uint *)((int)puVar13 + 1);
          }
          uVar5 = uVar9 - uVar6 >> 4;
          if (uVar5 != 0) {
            uVar8 = 0;
            do {
              uVar7 = uVar8 + 1;
              puVar13 = (uint *)((int)puVar10 + uVar8 * 0x10 + uVar6);
              *puVar13 = param_3;
              puVar13[1] = param_3;
              puVar13[2] = param_3;
              puVar13[3] = param_3;
              uVar8 = uVar7;
            } while (uVar7 < uVar5);
          }
          puVar13 = (uint *)((int)puVar10 + uVar5 * 0x10 + uVar6);
          uVar9 = (uVar9 - uVar6) + uVar5 * -0x10;
        }
        for (; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined1 *)puVar13 = local_14;
          puVar13 = (uint *)((int)puVar13 + 1);
        }
        puVar10 = (uint *)((int)puVar10 + *local_28);
        local_24 = local_24 + 1;
      } while (local_24 < param_2->bottom);
    }
  }
  else if (uVar9 == 2) {
    if (local_24 < param_2->bottom) {
      do {
        uVar9 = (uint)*(byte *)(iVar2 + 0x1e) * iVar4;
        puVar13 = puVar10;
        if (0xf < uVar9) {
          uVar6 = (uint)(byte)(&DAT_10064bfc)[(uint)puVar10 & 7];
          for (uVar5 = uVar6; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(short *)puVar13 = (short)param_3;
            puVar13 = (uint *)((int)puVar13 + 2);
          }
          uVar9 = uVar9 + uVar6 * -2;
          uVar5 = uVar9 >> 4;
          for (uVar8 = 0; uVar8 < uVar5; uVar8 = uVar8 + 1) {
            puVar13 = (uint *)((int)puVar10 + uVar8 * 0x10 + uVar6 * 2);
            *puVar13 = param_3;
            puVar13[1] = param_3;
            puVar13[2] = param_3;
            puVar13[3] = param_3;
          }
          puVar13 = (uint *)((int)puVar10 + uVar5 * 0x10 + uVar6 * 2);
          uVar9 = uVar9 + uVar5 * -0x10;
        }
        for (uVar9 = uVar9 >> 1; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(short *)puVar13 = (short)param_3;
          puVar13 = (uint *)((int)puVar13 + 2);
        }
        puVar10 = (uint *)((int)puVar10 + *local_28);
        local_24 = local_24 + 1;
      } while (local_24 < param_2->bottom);
    }
  }
  else if ((uVar9 == 4) && (local_24 < param_2->bottom)) {
    do {
      uVar9 = (uint)*(byte *)(iVar2 + 0x1e) * iVar4;
      puVar13 = puVar10;
      if (0xf < uVar9) {
        uVar6 = (uint)(byte)(&DAT_10064bf8)[(uint)puVar10 & 3];
        for (uVar5 = uVar6; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar13 = param_3;
          puVar13 = puVar13 + 1;
        }
        uVar9 = uVar9 + uVar6 * -4;
        uVar5 = uVar9 >> 4;
        if (uVar5 != 0) {
          uVar8 = 0;
          do {
            uVar7 = uVar8 + 1;
            puVar13 = puVar10 + uVar6 + uVar8 * 4;
            *puVar13 = param_3;
            puVar13[1] = param_3;
            puVar13[2] = param_3;
            puVar13[3] = param_3;
            uVar8 = uVar7;
          } while (uVar7 < uVar5);
        }
        puVar13 = puVar10 + uVar6 + uVar5 * 4;
        uVar9 = uVar9 + uVar5 * -0x10;
      }
      puVar11 = puVar13;
      for (uVar5 = uVar9 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar11 = param_3;
        puVar11 = puVar11 + 1;
      }
      puVar12 = (undefined1 *)((uVar9 & 0xfffffffc) + (int)puVar13);
      for (uVar5 = uVar9 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar12 = local_14;
        puVar12 = puVar12 + 1;
      }
      puVar10 = (uint *)((int)puVar10 + *local_28);
      local_24 = local_24 + 1;
    } while (local_24 < param_2->bottom);
  }
  return uVar14;
}

