/*
 * FUN_1004badc at 1004badc
 * undefined __stdcall FUN_1004badc(uint * param_1, uint param_2, char param_3)
 * Address ranges: 1004badc-1004c029
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004badc(uint *param_1,uint param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ushort local_24;
  uint local_20;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar1 = param_2;
  *(undefined2 *)(param_2 + 0x2d0) = 0x30;
  uVar9 = 0;
  *(undefined4 *)(param_2 + 0x2d2) = 0x80;
  *(undefined2 *)(param_2 + 0x2d6) = 0;
  *(undefined4 *)(param_2 + 0x2d8) = 0x1800130;
  FUN_100aedcc((int *)(param_2 + 0xe4),0,0x114);
  do {
    *(undefined2 *)(param_2 + 0x2dc) = *(undefined2 *)(param_2 + 0x2d0);
    *(undefined2 *)(param_2 + 0x2de) = *(undefined2 *)(param_2 + 0x2d2);
    if (((byte)param_1[uVar9] & 0x1f) < 2) break;
    FUN_1004b474((int)param_1,uVar9,param_2,0);
    FUN_1004b474((int)param_1,uVar9,param_2,1);
    uVar9 = uVar9 + 1;
  } while (uVar9 < 8);
  local_24 = 0x10;
  if ((param_3 != '\0') && (uVar9 == 1)) {
    local_24 = 0x10;
    if ((*param_1 & 0x70000000) == 0x50000000) {
      local_24 = 0x20;
    }
  }
  param_2 = 0;
  local_8 = 0;
  local_10 = 0;
  local_c = 0;
  _param_3 = 0xffffffff;
  local_20 = 0xffffffff;
  uVar8 = 0xffffffff;
  uVar6 = uVar9;
  if (uVar9 == 0) {
LAB_1004bd93:
    if ((char)local_24 == ' ') {
      if (_param_3 != 0xffffffff) {
        *(undefined2 *)(uVar1 + 0xe4 + _param_3 * 0x10) = 0x10;
      }
      if (uVar8 != 0xffffffff) {
        *(undefined2 *)(uVar1 + 0x164 + uVar8 * 0x10) = 0x110;
      }
    }
    uVar6 = 0;
    uVar9 = 0xffffffff;
    do {
      uVar8 = 1 << ((byte)uVar6 & 0x1f);
      if ((param_2 & uVar8) == 0) {
        *(undefined2 *)(uVar1 + 0xe4 + uVar6 * 0x10) = 0;
      }
      uVar11 = uVar6;
      if ((local_10 & uVar8) == 0) {
        *(undefined2 *)(uVar1 + 0x164 + uVar6 * 0x10) = 0;
        uVar11 = uVar9;
      }
      uVar6 = uVar6 + 1;
      uVar9 = uVar11;
    } while (uVar6 < 8);
    uVar3 = FUN_1004b9a3(uVar1 + 0xe4,param_2,_param_3,param_1[_param_3] & 0x1f,0);
    uVar4 = FUN_1004b9a3(uVar1 + 0x164,local_10,uVar11,param_1[uVar11] >> 5 & 0x1f,1);
    if ((char)uVar3 != '\0') {
      iVar2 = 0;
      iVar7 = 8;
      do {
        iVar2 = iVar2 + 0x10;
        *(undefined2 *)(uVar1 + 0xd4 + iVar2) = 0;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      _param_3 = 0xffffffff;
    }
    if ((char)uVar4 != '\0') {
      iVar2 = 0;
      iVar7 = 8;
      do {
        iVar2 = iVar2 + 0x10;
        *(undefined2 *)(uVar1 + 0x154 + iVar2) = 0;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      uVar11 = 0xffffffff;
    }
    if (_param_3 != 0xffffffff) {
      bVar5 = (char)_param_3 * '\x04';
      if (((((byte)param_1[_param_3] & 0x1f) == 2) && ((param_1[9] >> (bVar5 & 0x1f) & 0xf) == 0))
         && (*(short *)(uVar1 + 0xe4 + _param_3 * 0x10) ==
             *(short *)(uVar1 + 0xe8 + _param_3 * 0x10))) {
        *(undefined2 *)(uVar1 + 0xe4 + _param_3 * 0x10) = 0;
      }
      if (((((byte)param_1[_param_3] & 0x1f) == 3) && ((param_1[10] >> (bVar5 & 0x1f) & 0xf) == 0))
         && (*(short *)(uVar1 + 0xe4 + _param_3 * 0x10) ==
             *(short *)(uVar1 + 0xea + _param_3 * 0x10))) {
        *(undefined2 *)(uVar1 + 0xe4 + _param_3 * 0x10) = 0;
      }
    }
    if (uVar11 != 0xffffffff) {
      uVar9 = param_1[uVar11] >> 5 & 0x1f;
      if (((uVar9 == 2) || (uVar9 == 1)) &&
         (*(short *)(uVar1 + 0x164 + uVar11 * 0x10) == *(short *)(uVar1 + 0x168 + uVar11 * 0x10))) {
        *(undefined2 *)(uVar1 + 0x164 + uVar11 * 0x10) = 0;
      }
      if (((param_1[uVar11] & 0x3e0) == 0x60) &&
         (*(short *)(uVar1 + 0x164 + uVar11 * 0x10) == *(short *)(uVar1 + 0x16a + uVar11 * 0x10))) {
        *(undefined2 *)(uVar1 + 0x164 + uVar11 * 0x10) = 0;
      }
    }
    uVar9 = 0;
    _param_3 = 0;
    do {
      FUN_1004ba36(uVar1,uVar9,(uint)*(ushort *)(_param_3 + 0xe4 + uVar1));
      FUN_1004ba36(uVar1,uVar9,(uint)*(ushort *)(uVar1 + 0x164 + _param_3));
      if (*(short *)(_param_3 + 0xe4 + uVar1) != 0) {
        uVar6 = 0;
        do {
          FUN_1004ba36(uVar1,uVar9,(uint)*(ushort *)(uVar1 + uVar9 * 0x10 + 0xe6 + uVar6 * 2));
          uVar6 = uVar6 + 1;
        } while (uVar6 < 3);
        FUN_1004ba36(uVar1,uVar9,(uint)*(ushort *)(uVar1 + 0xec + _param_3));
        FUN_1004ba36(uVar1,uVar9,(uint)*(ushort *)(uVar1 + 0xee + _param_3));
      }
      if (*(short *)(uVar1 + 0x164 + _param_3) != 0) {
        uVar6 = 0;
        do {
          FUN_1004ba36(uVar1,uVar9,(uint)*(ushort *)(uVar1 + uVar9 * 0x10 + 0x166 + uVar6 * 2));
          uVar6 = uVar6 + 1;
        } while (uVar6 < 3);
      }
      uVar9 = uVar9 + 1;
      _param_3 = _param_3 + 0x10;
    } while (uVar9 < 8);
    return;
  }
  while( true ) {
    uVar8 = uVar6 - 1;
    iVar2 = uVar6 * 0x10;
    if ((*(ushort *)(uVar1 + 0xd4 + iVar2) & 0xf0) == local_24) break;
    uVar6 = uVar8;
    if (uVar8 == 0) goto LAB_1004bd10;
  }
  param_2 = 1 << ((byte)uVar8 & 0x1f);
  local_8 = param_2;
  while (_param_3 = uVar8, uVar6 != 0) {
    if ((param_2 & 1 << ((byte)(uVar6 - 1) & 0x1f)) != 0) {
      iVar10 = uVar6 << 3;
      iVar7 = 3;
      do {
        FUN_1004b932(uVar1,(ushort *)(uVar1 + 0xd6 + iVar10 * 2),&local_8,&local_c);
        iVar10 = iVar10 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      if ((*(short *)(uVar1 + 0xdc + iVar2) == 0x90) || (*(short *)(uVar1 + 0xde + iVar2) == 0x90))
      {
        local_8 = local_8 | 1 << (uVar6 - 2 & 0x1f);
      }
      param_2 = local_8;
      if (((*(short *)(iVar2 + 0xe0 + uVar1) != 0) || (*(short *)(uVar1 + iVar2 + 0xe2) != 0)) &&
         (((local_8 & 1 << ((byte)uVar6 & 0x1f)) == 0 ||
          ((*(short *)(uVar1 + 0xec + iVar2) == 0 && (*(short *)(uVar1 + 0xee + iVar2) == 0)))))) {
        *(undefined2 *)(uVar1 + iVar2 + 0xe2) = 0;
        *(undefined2 *)(iVar2 + 0xe0 + uVar1) = 0;
        *(undefined2 *)(uVar1 + 0xd8 + iVar2) = 0;
      }
    }
    iVar2 = iVar2 + -0x10;
    uVar6 = uVar6 - 1;
  }
LAB_1004bd10:
  do {
    uVar6 = uVar9 - 1;
    if ((*(ushort *)(uVar1 + 0x154 + uVar9 * 0x10) & 0xf0) == local_24) {
      local_10 = local_c | 1 << (uVar6 & 0x1f);
      local_20 = uVar6;
      local_c = local_10;
LAB_1004bd45:
      do {
        uVar6 = uVar9 - 1;
        if ((local_10 & 1 << ((byte)uVar6 & 0x1f)) != 0) {
          iVar7 = uVar9 << 3;
          iVar2 = 3;
          do {
            FUN_1004b932(uVar1,(ushort *)(uVar1 + 0x156 + iVar7 * 2),&local_8,&local_c);
            iVar7 = iVar7 + 1;
            iVar2 = iVar2 + -1;
            local_10 = local_c;
          } while (iVar2 != 0);
        }
        uVar9 = uVar6;
      } while (uVar6 != 0);
      param_2 = local_8;
      uVar8 = local_20;
      goto LAB_1004bd93;
    }
    local_10 = local_c;
    if ((local_c & 1 << ((byte)uVar6 & 0x1f)) != 0) goto LAB_1004bd45;
    uVar8 = local_20;
    uVar9 = uVar6;
    if (uVar6 == 0) goto LAB_1004bd93;
  } while( true );
}

