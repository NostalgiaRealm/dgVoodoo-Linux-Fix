/*
 * FUN_180043db0 at 180043db0
 * ulonglong __fastcall FUN_180043db0(longlong param_1, undefined1 param_2)
 * Address ranges: 180043db0-1800443f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180043db0(longlong param_1,undefined1 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  byte *pbVar3;
  int iVar4;
  ulonglong in_RAX;
  ulonglong uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  uint uVar8;
  byte bVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  bool bVar14;
  undefined4 local_res8;
  undefined4 uStackX_c;
  uint local_res10 [2];
  longlong local_res18;
  
  local_res10[0] = CONCAT31(local_res10[0]._1_3_,param_2);
  if (*(char *)(param_1 + 0x7662) == '\0') {
    uVar7 = 0;
    uVar13 = 0;
    if (*(char *)(param_1 + 0xf6c2) != '\0') {
      lVar1 = *(longlong *)(param_1 + 0xf7e0);
      uVar5 = uVar7;
      uVar12 = uVar7;
      if (lVar1 != 0) {
        uVar5 = *(ulonglong *)(lVar1 + 8);
        uVar12 = (ulonglong)*(uint *)(lVar1 + 0x60);
      }
      uVar10 = *(longlong *)(param_1 + 0xf8d0) + 0x30;
      if (*(longlong *)(param_1 + 0xf8d0) == 0) {
        uVar10 = uVar7;
      }
      FUN_1800633c8(param_1,uVar10,uVar5,(uint)uVar12);
      *(undefined1 *)(param_1 + 0xf6c2) = 0;
    }
    uVar8 = uVar13;
    if (*(char *)(param_1 + 0x10190) != '\0') {
      uVar8 = *(uint *)(param_1 + 0xffd4);
    }
    uVar11 = (uVar8 | *(uint *)(param_1 + 0xffd0)) & ~*(uint *)(param_1 + 0xf6b8);
    local_res10[0] = uVar11;
    uVar8 = 0;
    bVar14 = uVar11 == 0;
    if (!bVar14) {
      for (; (uVar11 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
      }
    }
    while (!bVar14) {
      pbVar3 = (byte *)((longlong)local_res10 + ((longlong)(int)uVar8 >> 3));
      *pbVar3 = *pbVar3 & ~('\x01' << (uVar8 & 7));
      FUN_1800436c0(param_1,*(ulonglong *)(param_1 + 0xfee8 + (ulonglong)(uVar8 & 0xff) * 8));
      uVar8 = 0;
      bVar14 = local_res10[0] == 0;
      if (!bVar14) {
        for (; (local_res10[0] >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
        }
      }
    }
    uVar8 = uVar11 | *(uint *)(param_1 + 0xf6b8);
    *(uint *)(param_1 + 0xf6b8) = uVar8;
    *(byte *)(param_1 + 0xf6c0) = *(byte *)(param_1 + 0xf6c0) | uVar11 != 0;
    local_res10[0] = uVar8 & 0xf;
    uVar8 = 0;
    bVar14 = local_res10[0] == 0;
    if (!bVar14) {
      for (; (local_res10[0] >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
      }
    }
    *(undefined4 *)(param_1 + 0xffd0) = 0;
    while (!bVar14) {
      uVar11 = uVar8 & 0xff;
      uVar7 = (ulonglong)uVar11;
      pbVar3 = (byte *)((longlong)local_res10 + ((longlong)(int)uVar8 >> 3));
      *pbVar3 = *pbVar3 & ~('\x01' << (uVar8 & 7));
      plVar2 = *(longlong **)(param_1 + 0xfe98 + uVar7 * 8);
      local_res8 = *(undefined4 *)(param_1 + 0xe98);
      bVar14 = (*(byte *)((longlong)&local_res8 + ((longlong)(int)uVar11 >> 3)) >> (uVar8 & 7) & 1)
               != 0;
      if (plVar2 == (longlong *)0x0) {
        lVar1 = *(longlong *)(param_1 + 0xfec0 + uVar7 * 8);
        if (lVar1 == 0) {
          uVar5 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0xf6f8) + 0x180);
        }
        else {
          uVar8 = FUN_1800a2b3c(lVar1,bVar14);
          uVar5 = (ulonglong)uVar8;
          if (uVar8 != 0xffffffff) {
            uVar12 = *(ulonglong *)(*(longlong *)(param_1 + 0xfec0 + uVar7 * 8) + 0x40);
            *(ulonglong *)(param_1 + 0xfee8 + uVar7 * 8) = uVar12;
            FUN_1800435e0(param_1,uVar12,0);
          }
        }
      }
      else {
        bVar9 = *(byte *)((longlong)plVar2 + 0x192);
        local_res8 = *(undefined4 *)(param_1 + 0xffd4);
        if ((((*(byte *)((longlong)&local_res8 + ((longlong)(int)uVar11 >> 3)) >> (uVar8 & 7) & 1)
              != 0) && ((bVar9 & 1) != 0)) &&
           ((*(int *)(param_1 + 0x7b0) == 0 || (*(int *)(param_1 + 0x7b4) == 0)))) {
          bVar9 = bVar9 & 0xfe;
        }
        if (bVar9 == 1) {
          uVar5 = (**(code **)(*plVar2 + 0xf8))();
          lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
          if ((((*(longlong *)(lVar1 + 0xb10) != 0) && (uVar5 != 0)) &&
              (iVar4 = FUN_1800e873c(*(longlong **)(lVar1 + 0xb18),uVar5,0,0,
                                     *(longlong *)(lVar1 + 0xb10),lVar1,0,
                                     *(longlong *)(lVar1 + 0xb78)),
              *(int *)(*(longlong *)(lVar1 + 0xb10) + 0x30) != 3)) && (iVar4 != 0)) {
            FUN_1800e07dc(lVar1,uVar5,0,iVar4,0);
          }
          *(undefined1 *)(param_1 + 0x1018b) = 1;
          pbVar3 = (byte *)(param_1 + 0xffd0 + ((longlong)(int)uVar11 >> 3));
          *pbVar3 = *pbVar3 | '\x01' << (uVar8 & 7);
        }
        plVar2 = *(longlong **)(param_1 + 0xfe98 + uVar7 * 8);
        uVar8 = (**(code **)(*plVar2 + 0x118))(plVar2,bVar14);
        uVar5 = (ulonglong)uVar8;
        if (uVar8 != 0xffffffff) {
          uVar6 = (**(code **)(**(longlong **)(param_1 + 0xfe98 + uVar7 * 8) + 0xf8))();
          *(undefined8 *)(param_1 + 0xfee8 + uVar7 * 8) = uVar6;
          bVar9 = (**(code **)(**(longlong **)(param_1 + 0xfe98 + uVar7 * 8) + 0x110))();
          FUN_1800435e0(param_1,*(ulonglong *)(param_1 + 0xfee8 + uVar7 * 8),bVar9);
        }
      }
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1970);
      plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x50) + (uVar5 >> 0x10) * 0x10);
      (**(code **)(*plVar2 + 0x48))(plVar2,&local_res18);
      local_res18 = local_res18 + (ulonglong)(((uint)uVar5 & 0xffff) * *(int *)(lVar1 + 0x20));
      *(longlong *)(param_1 + 0xfbd8 + uVar7 * 8) = local_res18;
      uVar8 = 0;
      bVar14 = local_res10[0] == 0;
      if (!bVar14) {
        for (; (local_res10[0] >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
        }
      }
    }
    if (*(char *)(param_1 + 0x10190) != '\0') {
      uVar13 = *(uint *)(param_1 + 0xffcc);
    }
    uVar8 = (uVar13 | *(uint *)(param_1 + 0xffc8)) & ~*(uint *)(param_1 + 0xf680);
    local_res10[0] = uVar8;
    uVar13 = 0;
    bVar14 = uVar8 == 0;
    if (!bVar14) {
      for (; (uVar8 >> uVar13 & 1) == 0; uVar13 = uVar13 + 1) {
      }
    }
    while (!bVar14) {
      pbVar3 = (byte *)((longlong)local_res10 + ((longlong)(int)uVar13 >> 3));
      *pbVar3 = *pbVar3 & ~('\x01' << (uVar13 & 7));
      FUN_1800433e0(param_1,*(ulonglong *)(param_1 + 0xfe10 + (ulonglong)(uVar13 & 0xff) * 8));
      uVar13 = 0;
      bVar14 = local_res10[0] == 0;
      if (!bVar14) {
        for (; (local_res10[0] >> uVar13 & 1) == 0; uVar13 = uVar13 + 1) {
        }
      }
    }
    *(undefined4 *)(param_1 + 0xffc8) = 0;
    local_res10[0] = uVar8 | *(uint *)(param_1 + 0xf680);
    *(uint *)(param_1 + 0xf680) = local_res10[0];
    *(byte *)(param_1 + 0xf689) = *(byte *)(param_1 + 0xf689) | uVar8 != 0;
    uVar13 = 0;
    bVar14 = local_res10[0] != 0;
    if (bVar14) {
      for (; (local_res10[0] >> uVar13 & 1) == 0; uVar13 = uVar13 + 1) {
      }
    }
    while (bVar14) {
      uVar7 = (ulonglong)uVar13 & 0xff;
      pbVar3 = (byte *)((longlong)local_res10 + ((longlong)(int)uVar13 >> 3));
      *pbVar3 = *pbVar3 & ~('\x01' << (uVar13 & 7));
      plVar2 = *(longlong **)(param_1 + 0xfd10 + uVar7 * 8);
      local_res8 = *(undefined4 *)(param_1 + 0xe94);
      uVar13 = (uint)uVar7;
      bVar14 = (*(byte *)((longlong)&local_res8 + ((longlong)(int)uVar13 >> 3)) >> (uVar13 & 7) & 1)
               != 0;
      if (plVar2 == (longlong *)0x0) {
        lVar1 = *(longlong *)(param_1 + 0xfd90 + uVar7 * 8);
        if (lVar1 == 0) {
          uVar5 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0xf6f8) + 0x180);
        }
        else {
          uVar8 = FUN_1800a2b3c(lVar1,bVar14);
          uVar5 = (ulonglong)uVar8;
          if (uVar8 != 0xffffffff) {
            uVar12 = *(ulonglong *)(*(longlong *)(param_1 + 0xfd90 + uVar7 * 8) + 0x40);
            *(ulonglong *)(param_1 + 0xfe10 + uVar7 * 8) = uVar12;
            FUN_180043310(param_1,uVar12,0);
          }
        }
      }
      else {
        bVar9 = *(byte *)((longlong)plVar2 + 0x192);
        local_res8 = *(undefined4 *)(param_1 + 0xffcc);
        if ((((*(byte *)((longlong)&local_res8 + ((longlong)(int)uVar13 >> 3)) >> (uVar13 & 7) & 1)
              != 0) && ((bVar9 & 1) != 0)) &&
           ((*(int *)(param_1 + 0x7b0) == 0 || (*(int *)(param_1 + 0x7b4) == 0)))) {
          bVar9 = bVar9 & 0xfe;
        }
        if (bVar9 == 1) {
          uVar5 = (**(code **)(*plVar2 + 0xf8))();
          lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
          if (((*(longlong *)(lVar1 + 0xb10) != 0) && (uVar5 != 0)) &&
             ((iVar4 = FUN_1800e873c(*(longlong **)(lVar1 + 0xb18),uVar5,0,0,
                                     *(longlong *)(lVar1 + 0xb10),lVar1,0,
                                     *(longlong *)(lVar1 + 0xb78)),
              *(int *)(*(longlong *)(lVar1 + 0xb10) + 0x30) != 3 && (iVar4 != 0)))) {
            FUN_1800e07dc(lVar1,uVar5,0,iVar4,0);
          }
          *(undefined1 *)(param_1 + 0x1018b) = 1;
          pbVar3 = (byte *)(param_1 + 0xffc8 + ((longlong)(int)uVar13 >> 3));
          *pbVar3 = *pbVar3 | '\x01' << (uVar13 & 7);
        }
        plVar2 = *(longlong **)(param_1 + 0xfd10 + uVar7 * 8);
        uVar8 = (**(code **)(*plVar2 + 0x118))(plVar2,bVar14);
        uVar5 = (ulonglong)uVar8;
        if (uVar8 != 0xffffffff) {
          uVar6 = (**(code **)(**(longlong **)(param_1 + 0xfd10 + uVar7 * 8) + 0xf8))();
          *(undefined8 *)(param_1 + 0xfe10 + uVar7 * 8) = uVar6;
          bVar9 = (**(code **)(**(longlong **)(param_1 + 0xfd10 + uVar7 * 8) + 0x110))();
          FUN_180043310(param_1,*(ulonglong *)(param_1 + 0xfe10 + uVar7 * 8),bVar9);
        }
      }
      if (uVar13 < 8) {
        *(undefined8 *)(param_1 + 0xfa58 + uVar7 * 8) = *(undefined8 *)(param_1 + 0xf8d8);
      }
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1970);
      plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x50) + (uVar5 >> 0x10) * 0x10);
      (**(code **)(*plVar2 + 0x48))(plVar2,&local_res18);
      local_res18 = local_res18 + (ulonglong)(((uint)uVar5 & 0xffff) * *(int *)(lVar1 + 0x20));
      *(longlong *)(param_1 + 0xfa98 + uVar7 * 8) = local_res18;
      uVar13 = 0;
      bVar14 = local_res10[0] != 0;
      if (bVar14) {
        for (; (local_res10[0] >> uVar13 & 1) == 0; uVar13 = uVar13 + 1) {
        }
      }
    }
    return (ulonglong)uVar13 & 0xffffffffffffff00;
  }
  if ((*(char *)(param_1 + 0xf689) != '\0') &&
     (plVar2 = *(longlong **)(param_1 + 0xfcb8), plVar2 != (longlong *)0x0)) {
    in_RAX = (**(code **)(*plVar2 + 0x118))(plVar2,0,0);
    if ((uint)in_RAX != 0xffffffff) {
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1970);
      plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x50) + ((in_RAX & 0xffffffff) >> 0x10) * 0x10);
      (**(code **)(*plVar2 + 0x48))(plVar2,&local_res8);
      *(ulonglong *)(param_1 + 0xfb18) =
           (ulonglong)(((uint)in_RAX & 0xffff) * *(int *)(lVar1 + 0x20)) +
           CONCAT44(uStackX_c,local_res8);
      uVar7 = (**(code **)(**(longlong **)(param_1 + 0xfcb8) + 0xf8))();
      *(ulonglong *)(param_1 + 0xfe90) = uVar7;
      in_RAX = FUN_180043310(param_1,uVar7,0);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}

