/*
 * FUN_1003251c at 1003251c
 * undefined __stdcall FUN_1003251c(int param_1, uint param_2)
 * Address ranges: 1003251c-100329da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003251c(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  short *psVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint local_1c;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar1 = param_2;
  *(undefined2 *)(param_2 + 0x2d0) = 0x30;
  uVar9 = 0;
  *(undefined4 *)(param_2 + 0x2d2) = 0x80;
  *(undefined2 *)(param_2 + 0x2d6) = 0;
  *(undefined4 *)(param_2 + 0x2d8) = 0x1800130;
  FUN_1005cdfc((int *)(param_2 + 0xe4),0,0x114);
  do {
    *(undefined2 *)(uVar1 + 0x2dc) = *(undefined2 *)(uVar1 + 0x2d0);
    *(undefined2 *)(uVar1 + 0x2de) = *(undefined2 *)(uVar1 + 0x2d2);
    if (((byte)*(undefined4 *)(param_1 + uVar9 * 4) & 0x1f) < 2) break;
    FUN_10031f0a(param_1,uVar9,uVar1,0);
    FUN_10031f0a(param_1,uVar9,uVar1,1);
    uVar9 = uVar9 + 1;
  } while (uVar9 < 8);
  uVar6 = 0;
  local_14 = 0;
  local_10 = 0;
  local_8 = 0;
  param_2 = 0;
  local_c = 0xffffffff;
  local_1c = uVar9;
  if (uVar9 != 0) {
    do {
      uVar8 = local_1c - 1;
      iVar2 = local_1c * 0x10;
      if ((*(byte *)(uVar1 + 0xd4 + iVar2) & 0xf0) == 0x10) {
        uVar11 = 1 << ((byte)uVar8 & 0x1f);
        param_2 = uVar11;
        local_c = uVar8;
        local_8 = uVar11;
        if (local_1c != 0) {
          do {
            uVar6 = local_1c - 1;
            if ((uVar11 & 1 << ((byte)uVar6 & 0x1f)) != 0) {
              iVar10 = local_1c << 3;
              iVar7 = 3;
              do {
                FUN_10032372(uVar1,(ushort *)(uVar1 + 0xd6 + iVar10 * 2),&param_2,&local_10);
                iVar10 = iVar10 + 1;
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
              if ((*(short *)(uVar1 + 0xdc + iVar2) == 0x90) ||
                 (*(short *)(uVar1 + 0xde + iVar2) == 0x90)) {
                param_2 = param_2 | 1 << (local_1c - 2 & 0x1f);
              }
              psVar3 = (short *)(iVar2 + 0xe2 + uVar1);
              uVar11 = param_2;
              if (((*(short *)(iVar2 + 0xe0 + uVar1) != 0) || (*psVar3 != 0)) &&
                 (((param_2 & 1 << ((byte)local_1c & 0x1f)) == 0 ||
                  ((*(short *)(uVar1 + 0xec + iVar2) == 0 && (*(short *)(uVar1 + 0xee + iVar2) == 0)
                   ))))) {
                *psVar3 = 0;
                *(undefined2 *)(iVar2 + 0xe0 + uVar1) = 0;
                *(undefined2 *)(uVar1 + 0xd8 + iVar2) = 0;
              }
            }
            iVar2 = iVar2 + -0x10;
            local_1c = uVar6;
          } while (uVar6 != 0);
          local_14 = local_10;
          uVar6 = local_10;
          local_8 = uVar11;
        }
        break;
      }
      local_1c = uVar8;
    } while (uVar8 != 0);
LAB_10032700:
    uVar8 = uVar9 - 1;
    if ((*(byte *)(uVar1 + 0x154 + uVar9 * 0x10) & 0xf0) != 0x10) {
      if ((uVar6 & 1 << ((byte)uVar8 & 0x1f)) != 0) goto LAB_1003272e;
      uVar9 = uVar8;
      if (uVar8 == 0) goto LAB_10032776;
      goto LAB_10032700;
    }
    uVar6 = uVar6 | 1 << (uVar8 & 0x1f);
    local_10 = uVar6;
LAB_1003272e:
    do {
      uVar8 = uVar9 - 1;
      if ((uVar6 & 1 << ((byte)uVar8 & 0x1f)) != 0) {
        iVar7 = uVar9 << 3;
        iVar2 = 3;
        do {
          FUN_10032372(uVar1,(ushort *)(uVar1 + 0x156 + iVar7 * 2),&param_2,&local_10);
          iVar7 = iVar7 + 1;
          iVar2 = iVar2 + -1;
          uVar6 = local_10;
        } while (iVar2 != 0);
      }
      uVar9 = uVar8;
    } while (uVar8 != 0);
    local_8 = param_2;
    local_14 = uVar6;
  }
LAB_10032776:
  uVar6 = 0;
  uVar9 = 0xffffffff;
  do {
    uVar8 = 1 << ((byte)uVar6 & 0x1f);
    if ((local_8 & uVar8) == 0) {
      *(undefined2 *)(uVar1 + 0xe4 + uVar6 * 0x10) = 0;
    }
    uVar11 = uVar6;
    if ((local_14 & uVar8) == 0) {
      *(undefined2 *)(uVar1 + 0x164 + uVar6 * 0x10) = 0;
      uVar11 = uVar9;
    }
    uVar6 = uVar6 + 1;
    uVar9 = uVar11;
  } while (uVar6 < 8);
  uVar4 = FUN_100323e3(uVar1 + 0xe4,local_8,local_c,*(uint *)(param_1 + local_c * 4) & 0x1f,0);
  uVar5 = FUN_100323e3(uVar1 + 0x164,local_14,uVar11,*(uint *)(param_1 + uVar11 * 4) >> 5 & 0x1f,1);
  if ((char)uVar4 != '\0') {
    iVar2 = 0;
    iVar7 = 8;
    do {
      iVar2 = iVar2 + 0x10;
      *(undefined2 *)(uVar1 + 0xd4 + iVar2) = 0;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    local_c = 0xffffffff;
  }
  if ((char)uVar5 != '\0') {
    iVar2 = 0;
    iVar7 = 8;
    do {
      iVar2 = iVar2 + 0x10;
      *(undefined2 *)(uVar1 + 0x154 + iVar2) = 0;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    uVar11 = 0xffffffff;
  }
  if (local_c != 0xffffffff) {
    iVar2 = local_c * 4;
    if (((((byte)*(undefined4 *)(iVar2 + param_1) & 0x1f) == 2) &&
        ((*(uint *)(param_1 + 0x24) >> ((byte)iVar2 & 0x1f) & 0xf) == 0)) &&
       (*(short *)(uVar1 + 0xe4 + local_c * 0x10) == *(short *)(uVar1 + 0xe8 + local_c * 0x10))) {
      *(undefined2 *)(uVar1 + 0xe4 + local_c * 0x10) = 0;
    }
    if (((((byte)*(undefined4 *)(iVar2 + param_1) & 0x1f) == 3) &&
        ((*(uint *)(param_1 + 0x28) >> ((byte)iVar2 & 0x1f) & 0xf) == 0)) &&
       (*(short *)(uVar1 + 0xe4 + local_c * 0x10) == *(short *)(uVar1 + 0xea + local_c * 0x10))) {
      *(undefined2 *)(uVar1 + 0xe4 + local_c * 0x10) = 0;
    }
  }
  if (uVar11 != 0xffffffff) {
    uVar9 = *(uint *)(param_1 + uVar11 * 4) >> 5 & 0x1f;
    if (((uVar9 == 2) || (uVar9 == 1)) &&
       (*(short *)(uVar1 + 0x164 + uVar11 * 0x10) == *(short *)(uVar1 + 0x168 + uVar11 * 0x10))) {
      *(undefined2 *)(uVar1 + 0x164 + uVar11 * 0x10) = 0;
    }
    if (((*(uint *)(param_1 + uVar11 * 4) & 0x3e0) == 0x60) &&
       (*(short *)(uVar1 + 0x164 + uVar11 * 0x10) == *(short *)(uVar1 + 0x16a + uVar11 * 0x10))) {
      *(undefined2 *)(uVar1 + 0x164 + uVar11 * 0x10) = 0;
    }
  }
  uVar9 = 0;
  param_1 = 0;
  do {
    FUN_10032476(uVar1,uVar9,(uint)*(ushort *)(param_1 + 0xe4 + uVar1));
    FUN_10032476(uVar1,uVar9,(uint)*(ushort *)(uVar1 + 0x164 + param_1));
    if (*(short *)(param_1 + 0xe4 + uVar1) != 0) {
      param_2 = uVar1 + uVar9 * 0x10;
      uVar6 = 0;
      do {
        FUN_10032476(uVar1,uVar9,(uint)*(ushort *)(param_2 + 0xe6 + uVar6 * 2));
        uVar6 = uVar6 + 1;
      } while (uVar6 < 3);
      FUN_10032476(uVar1,uVar9,(uint)*(ushort *)(uVar1 + 0xec + param_1));
      FUN_10032476(uVar1,uVar9,(uint)*(ushort *)(uVar1 + 0xee + param_1));
    }
    if (*(short *)(uVar1 + 0x164 + param_1) != 0) {
      param_2 = uVar1 + uVar9 * 0x10;
      uVar6 = 0;
      do {
        FUN_10032476(uVar1,uVar9,(uint)*(ushort *)(param_2 + 0x166 + uVar6 * 2));
        uVar6 = uVar6 + 1;
      } while (uVar6 < 3);
    }
    uVar9 = uVar9 + 1;
    param_1 = param_1 + 0x10;
  } while (uVar9 < 8);
  return;
}

