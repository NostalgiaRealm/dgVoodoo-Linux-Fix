/*
 * FUN_180044ec0 at 180044ec0
 * undefined8 __fastcall FUN_180044ec0(longlong param_1, char param_2)
 * Address ranges: 180044ec0-180045533
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180044ec0(longlong param_1,char param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ulonglong uVar4;
  byte *pbVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint7 extraout_var;
  ulonglong uVar11;
  longlong *plVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  longlong lVar16;
  uint uVar18;
  longlong *plVar19;
  uint uVar20;
  float fVar21;
  uint local_res8 [2];
  char local_res10;
  longlong local_res18;
  longlong local_res20;
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  longlong lStack_80;
  longlong local_78;
  longlong lStack_70;
  undefined4 local_68;
  ulonglong uVar17;
  
  local_res10 = param_2;
  local_res8[0] =
       (1 << ((byte)*(undefined4 *)(param_1 + 0x10168) & 0x1f)) - 1U & *(uint *)(param_1 + 0xf684);
  uVar20 = 0;
  if (local_res8[0] != 0) {
    for (; (local_res8[0] >> uVar20 & 1) == 0; uVar20 = uVar20 + 1) {
    }
  }
  if (local_res8[0] != 0) {
    pbVar5 = (byte *)((longlong)local_res8 + ((longlong)(int)uVar20 >> 3));
    *pbVar5 = *pbVar5 & ~('\x01' << (uVar20 & 7));
    do {
      uVar10 = (ulonglong)(uVar20 & 0xff);
      bVar1 = *(byte *)(param_1 + 0x733 + uVar10 * 8);
      uVar9 = *(uint *)(param_1 + 0x734 + uVar10 * 8);
      if (uVar9 < bVar1) {
        fVar21 = (float)bVar1;
      }
      else {
        fVar21 = (float)uVar9;
      }
      lVar16 = uVar10 * 0x34;
      *(float *)(param_1 + 0xdc + lVar16) = fVar21;
      bVar1 = *(byte *)(param_1 + 0x730 + uVar10 * 8);
      bVar2 = *(byte *)(param_1 + 0x731 + uVar10 * 8);
      bVar3 = *(byte *)(param_1 + 0x732 + uVar10 * 8);
      if (bVar1 != 2) {
        fVar21 = 3.4028235e+38;
      }
      *(float *)(lVar16 + 0xe0 + param_1) = fVar21;
      uVar11 = 0;
      if (bVar1 != 2) {
        uVar11 = (ulonglong)bVar1;
      }
      if ((bVar2 == 2) || (bVar3 == 2)) {
        uVar7 = *(undefined4 *)(lVar16 + 0xe0 + param_1);
        plVar19 = (longlong *)(param_1 + 0xb0 + lVar16);
        *(undefined4 *)(param_1 + 0xb0 + lVar16) = 0x55;
        *(undefined4 *)(param_1 + 0x420 + lVar16) = uVar7;
        if ((bVar2 != 2) && (bVar3 != 2)) goto LAB_180045018;
        uVar7 = 0xd5;
      }
      else {
        plVar19 = (longlong *)(param_1 + 0xb0 + lVar16);
        *(undefined4 *)(param_1 + 0xb0 + lVar16) =
             *(undefined4 *)
              (&DAT_1800fc280 + (((ulonglong)bVar3 * 2 | (ulonglong)bVar2) * 2 | uVar11) * 4);
        *(undefined4 *)(param_1 + 0x420 + lVar16) = *(undefined4 *)(lVar16 + 0xe0 + param_1);
LAB_180045018:
        uVar7 = *(undefined4 *)
                 (&DAT_1800fc260 + (((ulonglong)bVar3 * 2 | (ulonglong)bVar2) * 2 | uVar11) * 4);
      }
      plVar12 = (longlong *)(param_1 + 0x3f0 + lVar16);
      *(undefined4 *)plVar12 = uVar7;
      if (1 < (byte)(*(char *)(param_1 + 0x7550 + uVar10 * 4) - 5U)) {
        plVar12 = plVar19;
      }
      local_98 = *plVar12;
      lStack_90 = plVar12[1];
      local_68 = (undefined4)plVar12[6];
      local_88 = plVar12[2];
      lStack_80 = plVar12[3];
      local_78 = plVar12[4];
      lStack_70 = plVar12[5];
      uVar8 = FUN_1800e4da8((longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a70),(uint *)&local_98
                           );
      uVar9 = *(uint *)(param_1 + 0xfa18 + uVar10 * 4);
      if (uVar9 != uVar8) {
        if (uVar9 != 0xffffffff) {
          uVar14 = 0;
          uVar18 = *(uint *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a80);
          if (uVar18 != 0) {
            lVar16 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a78);
            uVar11 = (ulonglong)uVar9;
            uVar9 = uVar18;
            do {
              uVar13 = uVar9 + uVar14 >> 1;
              uVar17 = (ulonglong)uVar13;
              uVar4 = *(ulonglong *)(lVar16 + uVar17 * 0x18);
              if (uVar4 <= uVar11) {
                if (uVar11 <= uVar4) break;
                uVar14 = uVar13 + 1;
                uVar17 = (ulonglong)uVar14;
                uVar13 = uVar9;
              }
              uVar9 = uVar13;
            } while (uVar9 != uVar14);
            if ((((uint)uVar17 != uVar18) && (*(ulonglong *)(lVar16 + uVar17 * 0x18) == uVar11)) &&
               (plVar19 = (longlong *)(lVar16 + 0x10 + uVar17 * 0x18), plVar19 != (longlong *)0x0))
            {
              *(undefined1 *)(*plVar19 + 0x20) = 0;
            }
          }
        }
        *(uint *)(param_1 + 0xfa18 + uVar10 * 4) = uVar8;
      }
      lVar16 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1988);
      plVar19 = *(longlong **)(*(longlong *)(lVar16 + 0x50) + (ulonglong)(uVar8 >> 0x10) * 0x10);
      (**(code **)(*plVar19 + 0x48))(plVar19,&local_res18);
      local_res18 = local_res18 + (ulonglong)((uVar8 & 0xffff) * *(int *)(lVar16 + 0x20));
      *(longlong *)(param_1 + 0xfb20 + uVar10 * 8) = local_res18;
      pbVar5 = (byte *)(param_1 + 0xf684 + ((longlong)(int)(uVar20 & 0xff) >> 3));
      *pbVar5 = *pbVar5 & ~('\x01' << (uVar20 & 7));
      uVar20 = 0;
      if (local_res8[0] != 0) {
        for (; (local_res8[0] >> uVar20 & 1) == 0; uVar20 = uVar20 + 1) {
        }
      }
      *(undefined1 *)(param_1 + 0x10191) = 1;
      if (local_res8[0] == 0) goto LAB_180045179;
      pbVar5 = (byte *)((longlong)local_res8 + ((longlong)(int)uVar20 >> 3));
      *pbVar5 = *pbVar5 & ~('\x01' << (uVar20 & 7));
    } while( true );
  }
  cVar6 = *(char *)(param_1 + 0x10191);
LAB_180045195:
  lVar16 = 0x10118;
  if (*(int *)(param_1 + 0x10118) == 0) {
    lVar16 = 0x10140;
  }
  uVar20 = *(uint *)(lVar16 + param_1);
  local_res18 = CONCAT44(local_res18._4_4_,uVar20);
  local_res8[0] = (1 << ((byte)uVar20 & 0x1f)) - 1U & *(uint *)(param_1 + 0xf6bc);
  uVar9 = 0;
  if (local_res8[0] != 0) {
    for (; (local_res8[0] >> uVar9 & 1) == 0; uVar9 = uVar9 + 1) {
    }
  }
  if (local_res8[0] != 0) {
    uVar10 = (ulonglong)(uVar9 & 0xff);
    pbVar5 = (byte *)((longlong)local_res8 + ((longlong)(int)uVar9 >> 3));
    *pbVar5 = *pbVar5 & ~('\x01' << (uVar9 & 7));
    do {
      bVar1 = *(byte *)(param_1 + 0x81b + uVar10 * 8);
      uVar20 = *(uint *)(param_1 + 0x81c + uVar10 * 8);
      if (uVar20 < bVar1) {
        fVar21 = (float)bVar1;
      }
      else {
        fVar21 = (float)uVar20;
      }
      lVar16 = uVar10 * 0x34;
      *(float *)(param_1 + 0x86c + lVar16) = fVar21;
      bVar1 = *(byte *)(param_1 + 0x819 + uVar10 * 8);
      bVar2 = *(byte *)(param_1 + 0x818 + uVar10 * 8);
      bVar3 = *(byte *)(param_1 + 0x81a + uVar10 * 8);
      *(undefined4 *)(param_1 + 0x870 + lVar16) = 0x7f7fffff;
      if ((bVar1 == 2) || (bVar3 == 2)) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(undefined4 *)
                 (&DAT_1800fc280 +
                 (((ulonglong)bVar3 * 2 | (ulonglong)bVar1) * 2 | (ulonglong)bVar2) * 4);
      }
      *(undefined4 *)(param_1 + 0x840 + lVar16) = uVar7;
      plVar19 = (longlong *)(lVar16 + 0x840 + param_1);
      local_98 = *plVar19;
      lStack_90 = plVar19[1];
      local_68 = *(undefined4 *)(lVar16 + 0x870 + param_1);
      plVar19 = (longlong *)(lVar16 + 0x850 + param_1);
      local_88 = *plVar19;
      lStack_80 = plVar19[1];
      plVar19 = (longlong *)(lVar16 + 0x860 + param_1);
      local_78 = *plVar19;
      lStack_70 = plVar19[1];
      uVar9 = FUN_1800e4da8((longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a70),(uint *)&local_98
                           );
      uVar20 = *(uint *)(param_1 + 0xfbc0 + uVar10 * 4);
      if (uVar20 != uVar9) {
        if (uVar20 != 0xffffffff) {
          uVar18 = 0;
          uVar8 = *(uint *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a80);
          if (uVar8 != 0) {
            lVar16 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1a78);
            uVar11 = (ulonglong)uVar20;
            uVar20 = uVar8;
            do {
              uVar14 = uVar20 + uVar18 >> 1;
              uVar17 = (ulonglong)uVar14;
              uVar4 = *(ulonglong *)(lVar16 + uVar17 * 0x18);
              if (uVar4 <= uVar11) {
                if (uVar11 <= uVar4) break;
                uVar18 = uVar14 + 1;
                uVar17 = (ulonglong)uVar18;
                uVar14 = uVar20;
              }
              uVar20 = uVar14;
            } while (uVar20 != uVar18);
            if ((((uint)uVar17 != uVar8) && (*(ulonglong *)(lVar16 + uVar17 * 0x18) == uVar11)) &&
               (plVar19 = (longlong *)(lVar16 + 0x10 + uVar17 * 0x18), plVar19 != (longlong *)0x0))
            {
              *(undefined1 *)(*plVar19 + 0x20) = 0;
            }
          }
        }
        *(uint *)(param_1 + 0xfbc0 + uVar10 * 4) = uVar9;
      }
      lVar16 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1988);
      plVar19 = *(longlong **)(*(longlong *)(lVar16 + 0x50) + (ulonglong)(uVar9 >> 0x10) * 0x10);
      (**(code **)(*plVar19 + 0x48))(plVar19,&local_res20);
      local_res20 = local_res20 + (ulonglong)((uVar9 & 0xffff) * *(int *)(lVar16 + 0x20));
      *(longlong *)(param_1 + 0xfc00 + uVar10 * 8) = local_res20;
      pbVar5 = (byte *)(param_1 + 0xf6bc + ((longlong)(int)(uint)uVar10 >> 3));
      *pbVar5 = *pbVar5 & ~('\x01' << ((uint)uVar10 & 7));
      uVar20 = 0;
      if (local_res8[0] != 0) {
        for (; (local_res8[0] >> uVar20 & 1) == 0; uVar20 = uVar20 + 1) {
        }
      }
      uVar10 = (ulonglong)uVar20;
      *(undefined1 *)(param_1 + 0x10191) = 1;
      if (local_res8[0] == 0) goto LAB_1800453a9;
      uVar10 = (ulonglong)(byte)uVar20;
      pbVar5 = (byte *)((longlong)local_res8 + ((longlong)(int)uVar20 >> 3));
      *pbVar5 = *pbVar5 & ~('\x01' << (uVar20 & 7));
    } while( true );
  }
  uVar10 = 0;
  if ((cVar6 == '\0') && (local_res10 == '\0')) {
    lVar16 = 1;
  }
  else {
LAB_1800453ad:
    iVar15 = *(int *)(param_1 + 0x10168) + uVar20;
    if (iVar15 == 0) {
      lVar16 = CONCAT71((int7)(uVar10 >> 8),1);
    }
    else {
      cVar6 = FUN_1800e997c(*(longlong *)(param_1 + 0xf708),iVar15,
                            *(undefined8 *)
                             (*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540) + 0x18),
                            *(undefined8 *)
                             (*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548) + 0xb78),
                            &local_98);
      if (cVar6 == '\0') {
        lVar16 = (ulonglong)extraout_var << 8;
        *(undefined1 *)(param_1 + 0x10193) = 1;
      }
      else {
        local_res8[0] = *(uint *)(param_1 + 0x10168);
        if (local_res8[0] != 0) {
          (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0xf6e8) + 0xb8))
                    ((longlong *)**(undefined8 **)(param_1 + 0xf6e8),1,&lStack_90,local_res8,
                     local_res8[0],param_1 + 0xfb20,&DAT_180100420,1);
          *(longlong *)(param_1 + 0xf9d8) = local_98;
        }
        if (uVar20 != 0) {
          uVar10 = (ulonglong)(uint)((int)lStack_80 * *(int *)(param_1 + 0x10168));
          lStack_90 = lStack_90 + uVar10;
          local_98 = local_98 + uVar10;
          local_res8[0] = uVar20;
          (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0xf6e8) + 0xb8))
                    ((longlong *)**(undefined8 **)(param_1 + 0xf6e8),1,&lStack_90,local_res8,uVar20,
                     param_1 + 0xfc00,&DAT_180100420,1);
          *(longlong *)(param_1 + 0xf9f0) = local_98;
        }
        lVar16 = *(longlong *)(param_1 + 0xff20);
        *(longlong *)(param_1 + 0xff20) = local_88;
        *(undefined1 *)(param_1 + 0x1018a) = 1;
        *(byte *)(param_1 + 0x10192) = *(byte *)(param_1 + 0x10192) | local_88 != lVar16;
        lVar16 = CONCAT71((int7)((ulonglong)local_98 >> 8),1);
        *(undefined1 *)(param_1 + 0x10193) = 1;
      }
    }
    *(undefined1 *)(param_1 + 0x10191) = 0;
  }
  return lVar16;
LAB_180045179:
  cVar6 = '\x01';
  goto LAB_180045195;
LAB_1800453a9:
  uVar20 = (uint)local_res18;
  goto LAB_1800453ad;
}

