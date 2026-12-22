/*
 * FUN_180065da8 at 180065da8
 * undefined __fastcall FUN_180065da8(undefined8 param_1, uint * param_2, longlong param_3, longlong param_4)
 * Address ranges: 180065da8-18006635c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180065da8(undefined8 param_1,uint *param_2,longlong param_3,longlong param_4)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  uint uVar17;
  uint uVar18;
  uint local_res18 [2];
  ushort local_res20;
  uint local_48;
  uint local_44;
  uint local_40;
  undefined4 local_3c;
  
  local_res20 = CONCAT11(local_res20._1_1_,(char)param_4);
  *(undefined8 *)(param_3 + 0x540) = 0x800030;
  *(undefined4 *)(param_3 + 0x548) = 0x1800130;
  uVar10 = 0;
  FUN_1800fa68c((undefined1 *)(param_3 + 0x100),0,0x114);
  uVar7 = 0;
  uVar4 = uVar10;
  do {
    *(undefined2 *)(param_3 + 0x54c) = *(undefined2 *)(param_3 + 0x540);
    *(undefined2 *)(param_3 + 0x54e) = *(undefined2 *)(param_3 + 0x542);
    uVar6 = (uint)uVar4;
    if (((byte)param_2[uVar4] & 0x1f) < 2) break;
    FUN_1800655f8(param_1,(longlong)param_2,uVar6,param_3,0);
    param_4 = param_3;
    FUN_1800655f8(param_1,(longlong)param_2,uVar6,param_3,1);
    uVar4 = (ulonglong)(uVar6 + 1);
  } while (uVar6 + 1 < 8);
  uVar5 = CONCAT71((int7)((ulonglong)param_4 >> 8),0x10);
  local_3c = (undefined4)uVar5;
  uVar6 = (uint)uVar4;
  if (((char)local_res20 != '\0') && (uVar6 == 1)) {
    uVar5 = 0x10;
    if ((*param_2 & 0x70000000) == 0x50000000) {
      uVar5 = 0x20;
    }
    local_3c = (undefined4)uVar5;
  }
  uVar18 = 0xffffffff;
  local_res18[0] = 0;
  local_48 = 0;
  local_40 = 0xffffffff;
  uVar17 = 0xffffffff;
  uVar14 = 0;
  if (uVar6 == 0) {
LAB_18006608e:
    uVar4 = 0;
    if ((char)local_3c == ' ') {
      if (uVar18 != 0xffffffff) {
        *(undefined2 *)(param_3 + ((longlong)(int)uVar18 + 0x10) * 0x10) = 0x10;
      }
      if (uVar17 != 0xffffffff) {
        *(undefined2 *)(param_3 + ((longlong)(int)uVar17 + 0x18) * 0x10) = 0x110;
      }
    }
    uVar10 = 0xffffffff;
    do {
      uVar6 = 1 << ((byte)uVar4 & 0x1f);
      if ((uVar14 & uVar6) == 0) {
        *(undefined2 *)(param_3 + 0x100 + uVar4 * 0x10) = 0;
      }
      uVar5 = uVar4;
      if ((uVar7 & uVar6) == 0) {
        *(undefined2 *)(param_3 + 0x180 + uVar4 * 0x10) = 0;
        uVar5 = uVar10;
      }
      uVar17 = (uint)uVar5;
      uVar6 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar6;
      uVar10 = uVar5;
    } while (uVar6 < 8);
    cVar1 = FUN_180065c50((ulonglong)(param_2[uVar18] & 0x1f),param_3 + 0x100,uVar14,uVar18,
                          param_2[uVar18] & 0x1f,0);
    cVar2 = FUN_180065c50(uVar5,param_3 + 0x180,uVar7,uVar17,param_2[uVar5] >> 5 & 0x1f,1);
    uVar10 = 0;
    uVar4 = uVar10;
    if (cVar1 != '\0') {
      do {
        uVar13 = uVar4 + 1;
        *(undefined2 *)(param_3 + 0x100 + uVar4 * 0x10) = 0;
        uVar4 = uVar13;
      } while (uVar13 != 8);
      uVar18 = 0xffffffff;
    }
    uVar4 = uVar10;
    if (cVar2 != '\0') {
      do {
        uVar13 = uVar4 + 1;
        uVar5 = uVar4 * 2;
        *(undefined2 *)(param_3 + 0x180 + uVar4 * 0x10) = 0;
        uVar4 = uVar13;
      } while (uVar13 != 8);
      uVar17 = 0xffffffff;
    }
    if (uVar18 != 0xffffffff) {
      if ((((byte)param_2[uVar18] & 0x1f) == 2) &&
         (uVar5 = (ulonglong)(uVar18 * 4), (param_2[9] >> ((byte)(uVar18 * 4) & 0x1f) & 0xf) == 0))
      {
        lVar8 = (longlong)(int)uVar18 + 0x10;
        uVar5 = lVar8 * 2;
        if (*(short *)(param_3 + lVar8 * 0x10) ==
            *(short *)(param_3 + 0x104 + (longlong)(int)uVar18 * 0x10)) {
          *(undefined2 *)(param_3 + lVar8 * 0x10) = 0;
        }
      }
      if ((((byte)param_2[uVar18] & 0x1f) == 3) &&
         (uVar5 = (ulonglong)(uVar18 * 4), (param_2[10] >> ((byte)(uVar18 * 4) & 0x1f) & 0xf) == 0))
      {
        lVar8 = (longlong)(int)uVar18 + 0x10;
        uVar5 = lVar8 * 2;
        if (*(short *)(param_3 + lVar8 * 0x10) ==
            *(short *)(param_3 + 0x106 + (longlong)(int)uVar18 * 0x10)) {
          *(undefined2 *)(param_3 + lVar8 * 0x10) = 0;
        }
      }
    }
    uVar4 = uVar10;
    if (uVar17 != 0xffffffff) {
      if (((param_2[uVar17] & 0x3e0) - 0x20 & 0xffffffdf) == 0) {
        lVar8 = (longlong)(int)uVar17 + 0x18;
        uVar5 = lVar8 * 2;
        if (*(short *)(param_3 + lVar8 * 0x10) ==
            *(short *)(param_3 + 0x184 + (longlong)(int)uVar17 * 0x10)) {
          *(undefined2 *)(param_3 + lVar8 * 0x10) = 0;
        }
      }
      if ((param_2[uVar17] & 0x3e0) == 0x60) {
        lVar8 = (longlong)(int)uVar17 + 0x18;
        uVar5 = lVar8 * 2;
        if (*(short *)(param_3 + lVar8 * 0x10) ==
            *(short *)(param_3 + 0x186 + (longlong)(int)uVar17 * 0x10)) {
          *(undefined2 *)(param_3 + lVar8 * 0x10) = 0;
        }
      }
    }
    do {
      lVar15 = uVar10 * 0x10;
      lVar8 = param_3;
      FUN_180065d08(uVar5,param_3,(uint)uVar4,*(ushort *)(lVar15 + param_3 + 0x100));
      FUN_180065d08(uVar5,lVar8,(uint)uVar4,*(ushort *)(lVar15 + param_3 + 0x180));
      if (*(short *)(lVar15 + param_3 + 0x100) != 0) {
        lVar16 = lVar15 + param_3;
        lVar9 = 0;
        lVar8 = lVar15;
        do {
          lVar15 = param_3;
          FUN_180065d08(uVar5,param_3,(uint)uVar4,*(ushort *)(lVar16 + 0x102 + lVar9 * 2));
          lVar9 = lVar9 + 1;
        } while (lVar9 != 3);
        FUN_180065d08(uVar5,lVar15,(uint)uVar4,*(ushort *)(lVar16 + 0x108));
        FUN_180065d08(uVar5,lVar15,(uint)uVar4,*(ushort *)(lVar16 + 0x10a));
        lVar15 = param_3;
      }
      lVar16 = 0;
      iVar12 = (int)uVar4;
      if (*(short *)(lVar8 + lVar15 + 0x180) != 0) {
        do {
          FUN_180065d08(uVar5,param_3,(uint)uVar4,*(ushort *)(lVar8 + lVar15 + 0x182 + lVar16 * 2));
          iVar12 = (int)uVar4;
          lVar16 = lVar16 + 1;
        } while (lVar16 != 3);
      }
      uVar10 = uVar10 + 1;
      uVar4 = (ulonglong)(iVar12 + 1U);
    } while (iVar12 + 1U < 8);
    return;
  }
  uVar5 = uVar5 & 0xff;
  local_res20 = (ushort)uVar5;
  uVar13 = uVar4;
  while( true ) {
    uVar7 = (int)uVar13 - 1;
    local_44 = uVar6;
    if ((*(ushort *)(param_3 + 0x100 + (ulonglong)uVar7 * 0x10) & 0xf0) == local_res20) break;
    uVar13 = (ulonglong)uVar7;
    uVar14 = 0;
    if (uVar7 == 0) goto LAB_180065fe5;
  }
  uVar4 = (ulonglong)uVar7;
  local_res18[0] = 1 << ((byte)uVar7 & 0x1f);
  uVar14 = local_res18[0];
  do {
    lVar8 = 0;
    uVar6 = (uint)uVar13;
    uVar17 = uVar6 - 1;
    if ((uVar14 >> (uVar17 & 0x1f) & 1) != 0) {
      uVar10 = (ulonglong)uVar17;
      do {
        FUN_180065bec(uVar4,param_3,(ushort *)(param_3 + ((ulonglong)uVar17 * 8 + 0x81 + lVar8) * 2)
                      ,local_res18,&local_48);
        lVar8 = lVar8 + 1;
      } while (lVar8 != 3);
      if ((*(short *)(param_3 + 0x108 + uVar10 * 0x10) == 0x90) ||
         (*(short *)(param_3 + 0x10a + uVar10 * 0x10) == 0x90)) {
        uVar4 = (ulonglong)(uVar6 - 2);
        local_res18[0] = local_res18[0] | 1 << ((byte)(uVar6 - 2) & 0x1f);
      }
      uVar14 = local_res18[0];
      if (((*(short *)(param_3 + 0x10c + uVar10 * 0x10) != 0) ||
          (*(short *)(param_3 + 0x10e + uVar10 * 0x10) != 0)) &&
         (((local_res18[0] >> (uVar6 & 0x1f) & 1) == 0 ||
          ((*(short *)(param_3 + 0x108 + uVar13 * 0x10) == 0 &&
           (*(short *)(param_3 + 0x10a + uVar13 * 0x10) == 0)))))) {
        *(undefined4 *)(param_3 + 0x10c + uVar10 * 0x10) = 0;
        *(undefined2 *)(param_3 + 0x104 + uVar10 * 0x10) = 0;
      }
    }
    uVar13 = (ulonglong)uVar17;
  } while (uVar17 != 0);
  uVar10 = (ulonglong)local_48;
  uVar4 = (ulonglong)local_44;
  uVar5 = (ulonglong)local_res20;
  uVar18 = uVar7;
LAB_180065fe5:
  do {
    uVar11 = (int)uVar4 - 1;
    uVar6 = 1 << ((byte)uVar11 & 0x1f);
    uVar3 = *(ushort *)(param_3 + 0x180 + (ulonglong)uVar11 * 0x10) & 0xf0;
    uVar13 = (ulonglong)uVar3;
    uVar7 = (uint)uVar10;
    if (uVar3 == (ushort)uVar5) {
      local_48 = uVar7 | uVar6;
      uVar10 = (ulonglong)local_48;
      uVar17 = uVar11;
LAB_180066033:
      do {
        lVar8 = 0;
        local_44 = (int)uVar4 - 1;
        if (((uint)uVar10 >> (local_44 & 0x1f) & 1) != 0) {
          uVar4 = (ulonglong)local_44;
          do {
            FUN_180065bec(uVar13,param_3,(ushort *)(param_3 + (uVar4 * 8 + 0xc1 + lVar8) * 2),
                          local_res18,&local_48);
            lVar8 = lVar8 + 1;
          } while (lVar8 != 3);
          uVar10 = (ulonglong)local_48;
        }
        uVar7 = (uint)uVar10;
        uVar4 = (ulonglong)local_44;
        uVar14 = local_res18[0];
      } while (local_44 != 0);
      goto LAB_18006608e;
    }
    uVar17 = local_40;
    if ((uVar7 & uVar6) != 0) goto LAB_180066033;
    uVar4 = (ulonglong)uVar11;
    if (uVar11 == 0) goto LAB_18006608e;
  } while( true );
}

