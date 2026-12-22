/*
 * FUN_18001c834 at 18001c834
 * undefined8 __fastcall FUN_18001c834(longlong param_1, uint param_2, undefined8 param_3, uint param_4)
 * Address ranges: 18001c834-18001cd06
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18001c834(longlong param_1,uint param_2,undefined8 param_3,uint param_4)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float *pfVar9;
  uint uVar10;
  longlong *plVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined8 uVar19;
  longlong lVar20;
  uint local_res20 [2];
  ulonglong local_e0;
  uint local_d8;
  float local_c8 [34];
  
  uVar19 = 0x8876086c;
  if ((((*(char *)(param_1 + 0x40c) == '\0') && (param_2 != 0)) &&
      (param_2 <= *(uint *)(param_1 + 0x400))) &&
     (lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x3f8) + (ulonglong)(param_2 - 1) * 8),
     lVar4 != 0)) {
    puVar1 = (ulonglong *)(lVar4 + 0xac88);
    uVar15 = 0;
    local_e0 = *puVar1;
    uVar14 = 0;
    if (local_e0 != 0) {
      for (; (local_e0 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
      }
    }
    local_d8 = 0;
    local_res20[0] = param_4;
    if (local_e0 == 0) {
      do {
        uVar15 = uVar15 + 0x40;
        local_d8 = uVar15;
        if (0x107 < uVar15) goto LAB_18001c999;
        local_e0 = puVar1[uVar15 >> 6];
        uVar14 = 0;
        if (local_e0 != 0) {
          for (; (local_e0 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
          }
        }
      } while (local_e0 == 0);
    }
    pbVar5 = (byte *)((longlong)&local_e0 + ((longlong)(uVar14 & 0xffffffff) >> 3));
    *pbVar5 = *pbVar5 & ~('\x01' << (uVar14 & 7));
    iVar17 = (int)uVar14 + local_d8;
    while (uVar15 = local_d8, iVar17 != -1) {
      uVar10 = iVar17 / 0x21;
      uVar18 = iVar17 % 0x21;
      lVar13 = (ulonglong)uVar10 * 0x21 + (ulonglong)uVar18;
      uVar16 = *(uint *)(lVar4 + 0x358 + lVar13 * 4);
      *(uint *)(param_1 + 0x7c0 + lVar13 * 4) = uVar16;
      if (((uVar18 == 3) || (uVar18 == 0)) || (5 < uVar18)) {
        FUN_18001b9b8(param_1,uVar10,uVar18,(ulonglong)uVar16);
      }
      else {
        *(uint *)(param_1 + 0xd14) = *(uint *)(param_1 + 0xd14) | 1 << ((byte)uVar10 & 0x1f);
      }
      uVar14 = 0;
      if (local_e0 != 0) {
        for (; (local_e0 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
        }
      }
      if (local_e0 == 0) {
        do {
          uVar15 = uVar15 + 0x40;
          local_d8 = uVar15;
          if (0x107 < uVar15) goto LAB_18001c999;
          local_e0 = puVar1[uVar15 >> 6];
          uVar14 = 0;
          if (local_e0 != 0) {
            for (; (local_e0 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
            }
          }
        } while (local_e0 == 0);
      }
      pbVar5 = (byte *)((longlong)&local_e0 + ((longlong)(uVar14 & 0xffffffff) >> 3));
      *pbVar5 = *pbVar5 & ~('\x01' << (uVar14 & 7));
      iVar17 = local_d8 + (int)uVar14;
    }
LAB_18001c999:
    puVar1 = (ulonglong *)(lVar4 + 0xacb0);
    uVar15 = 0;
    local_e0 = *puVar1;
    uVar14 = 0;
    if (local_e0 != 0) {
      for (; (local_e0 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
      }
    }
    local_d8 = 0;
    if (local_e0 == 0) {
      do {
        uVar15 = uVar15 + 0x40;
        local_d8 = uVar15;
        if (0x109 < uVar15) goto LAB_18001ca78;
        local_e0 = puVar1[uVar15 >> 6];
        uVar14 = 0;
        if (local_e0 != 0) {
          for (; (local_e0 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
          }
        }
      } while (local_e0 == 0);
    }
    while( true ) {
      pbVar5 = (byte *)((longlong)&local_e0 + ((longlong)(uVar14 & 0xffffffff) >> 3));
      *pbVar5 = *pbVar5 & ~('\x01' << (uVar14 & 7));
      uVar15 = local_d8;
      uVar16 = local_d8 + (int)uVar14;
      if (uVar16 == 0xffffffff) break;
      lVar13 = *(longlong *)(param_1 + 0xe10);
      lVar20 = (longlong)(int)uVar16 * 0x40;
      puVar2 = (undefined8 *)(lVar4 + 0x778 + lVar20);
      uVar19 = puVar2[1];
      *(undefined8 *)(lVar13 + lVar20) = *puVar2;
      ((undefined8 *)(lVar13 + lVar20))[1] = uVar19;
      puVar3 = (undefined8 *)(lVar4 + 0x788 + lVar20);
      uVar19 = puVar3[1];
      puVar2 = (undefined8 *)(lVar13 + 0x10 + lVar20);
      *puVar2 = *puVar3;
      puVar2[1] = uVar19;
      puVar3 = (undefined8 *)(lVar4 + 0x798 + lVar20);
      uVar19 = puVar3[1];
      puVar2 = (undefined8 *)(lVar13 + 0x20 + lVar20);
      *puVar2 = *puVar3;
      puVar2[1] = uVar19;
      puVar3 = (undefined8 *)(lVar4 + 0x7a8 + lVar20);
      uVar19 = puVar3[1];
      puVar2 = (undefined8 *)(lVar13 + 0x30 + lVar20);
      *puVar2 = *puVar3;
      puVar2[1] = uVar19;
      FUN_18001d1e4(param_1,uVar16);
      uVar14 = 0;
      if (local_e0 != 0) {
        for (; (local_e0 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
        }
      }
      if (local_e0 == 0) {
        do {
          uVar15 = uVar15 + 0x40;
          local_d8 = uVar15;
          if (0x109 < uVar15) goto LAB_18001ca78;
          local_e0 = puVar1[uVar15 >> 6];
          uVar14 = 0;
          if (local_e0 != 0) {
            for (; (local_e0 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
            }
          }
        } while (local_e0 == 0);
      }
    }
LAB_18001ca78:
    if (*(char *)(lVar4 + 0xace9) != '\0') {
      uVar19 = *(undefined8 *)(lVar4 + 0x4a00);
      *(undefined8 *)(param_1 + 0x2d4) = *(undefined8 *)(lVar4 + 0x49f8);
      *(undefined8 *)(param_1 + 0x2dc) = uVar19;
      uVar19 = *(undefined8 *)(lVar4 + 0x4a10);
      *(undefined8 *)(param_1 + 0x2e4) = *(undefined8 *)(lVar4 + 0x4a08);
      *(undefined8 *)(param_1 + 0x2ec) = uVar19;
      uVar6 = *(undefined4 *)(lVar4 + 0x4a1c);
      uVar7 = *(undefined4 *)(lVar4 + 0x4a20);
      uVar8 = *(undefined4 *)(lVar4 + 0x4a24);
      *(undefined4 *)(param_1 + 0x2f4) = *(undefined4 *)(lVar4 + 0x4a18);
      *(undefined4 *)(param_1 + 0x2f8) = uVar6;
      *(undefined4 *)(param_1 + 0x2fc) = uVar7;
      *(undefined4 *)(param_1 + 0x300) = uVar8;
      uVar6 = *(undefined4 *)(lVar4 + 0x4a2c);
      uVar7 = *(undefined4 *)(lVar4 + 0x4a30);
      uVar8 = *(undefined4 *)(lVar4 + 0x4a34);
      *(undefined4 *)(param_1 + 0x304) = *(undefined4 *)(lVar4 + 0x4a28);
      *(undefined4 *)(param_1 + 0x308) = uVar6;
      *(undefined4 *)(param_1 + 0x30c) = uVar7;
      *(undefined4 *)(param_1 + 0x310) = uVar8;
      *(undefined4 *)(param_1 + 0x314) = *(undefined4 *)(lVar4 + 19000);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0xb8))();
    }
    uVar14 = 0;
LAB_18001cb70:
    if ((uint)uVar14 < *(uint *)(lVar4 + 0x4ac8)) {
      lVar13 = uVar14 * 0x80 + *(longlong *)(lVar4 + 0x4ac0);
      if ((uint *)(lVar13 + 8) != (uint *)0x0) {
        uVar15 = *(uint *)(lVar13 + 8);
        puVar2 = (undefined8 *)((uVar14 * 0x80 | 0xc) + *(longlong *)(lVar4 + 0x4ac0));
        local_res20[0] = uVar15;
        if (*(char *)(lVar13 + 0x79) != '\0') {
          plVar11 = (longlong *)(param_1 + 0x318);
          FUN_18001db74(plVar11,local_res20,puVar2);
          pfVar9 = FUN_18001eb08(plVar11,local_c8,(longlong)puVar2);
          FUN_18001da80((longlong *)(param_1 + 0x330),local_res20,(undefined8 *)pfVar9);
        }
        uVar16 = *(uint *)(param_1 + 0x360);
        uVar12 = 0;
        if (uVar16 != 0) {
          do {
            if (*(uint *)(*(longlong *)(param_1 + 0x358) + uVar12 * 4) == uVar15) {
              if ((int)uVar12 != -1) {
                if (*(char *)(lVar13 + 0x78) == '\0') {
                  FUN_18001c0fc(param_1,uVar15);
                  goto LAB_18001cb6e;
                }
                if (*(char *)(lVar13 + 0x79) == '\0') goto LAB_18001cb6e;
                uVar12 = 0;
                goto LAB_18001cc2c;
              }
              break;
            }
            uVar10 = (int)uVar12 + 1;
            uVar12 = (ulonglong)uVar10;
          } while (uVar10 < uVar16);
        }
        if (*(char *)(lVar13 + 0x78) != '\0') {
          FUN_18001c028(param_1,uVar15);
        }
      }
      goto LAB_18001cb6e;
    }
    if (*(char *)(lVar4 + 0xace8) != '\0') {
      uVar6 = *(undefined4 *)(lVar4 + 0x4a40);
      uVar7 = *(undefined4 *)(lVar4 + 0x4a44);
      uVar8 = *(undefined4 *)(lVar4 + 0x4a48);
      *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(lVar4 + 0x4a3c);
      *(undefined4 *)(param_1 + 0x5c) = uVar6;
      *(undefined4 *)(param_1 + 0x60) = uVar7;
      *(undefined4 *)(param_1 + 100) = uVar8;
      *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(lVar4 + 0x4a4c);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x78))();
    }
    puVar1 = (ulonglong *)(lVar4 + 0xace0);
    uVar15 = 0;
    local_e0 = *puVar1;
    uVar14 = 0;
    if (local_e0 != 0) {
      for (; (local_e0 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
      }
    }
    local_d8 = 0;
    if (local_e0 == 0) {
      do {
        uVar15 = uVar15 + 0x40;
        local_d8 = uVar15;
        if (5 < uVar15) goto LAB_18001cced;
        local_e0 = puVar1[uVar15 >> 6];
        uVar14 = 0;
        if (local_e0 != 0) {
          for (; (local_e0 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
          }
        }
      } while (local_e0 == 0);
    }
    while( true ) {
      pbVar5 = (byte *)((longlong)&local_e0 + ((longlong)(uVar14 & 0xffffffff) >> 3));
      *pbVar5 = *pbVar5 & ~('\x01' << (uVar14 & 7));
      uVar15 = local_d8;
      iVar17 = local_d8 + (int)uVar14;
      if (iVar17 == -1) break;
      lVar20 = (longlong)iVar17 * 0x10;
      lVar13 = 0;
      do {
        *(undefined4 *)(lVar20 + param_1 + 0x418 + lVar13 * 4) =
             *(undefined4 *)(lVar20 + lVar4 + 0x4a54 + lVar13 * 4);
        lVar13 = lVar13 + 1;
      } while (lVar13 != 4);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0xb0))();
      uVar14 = 0;
      if (local_e0 != 0) {
        for (; (local_e0 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
        }
      }
      if (local_e0 == 0) {
        do {
          uVar15 = uVar15 + 0x40;
          local_d8 = uVar15;
          if (5 < uVar15) goto LAB_18001cced;
          local_e0 = puVar1[uVar15 >> 6];
          uVar14 = 0;
          if (local_e0 != 0) {
            for (; (local_e0 >> uVar14 & 1) == 0; uVar14 = uVar14 + 1) {
            }
          }
        } while (local_e0 == 0);
      }
    }
LAB_18001cced:
    uVar19 = 0;
  }
  return uVar19;
  while (uVar12 = (ulonglong)(iVar17 + 1U), iVar17 + 1U < uVar16) {
LAB_18001cc2c:
    iVar17 = (int)uVar12;
    if (*(uint *)(*(longlong *)(param_1 + 0x358) + uVar12 * 4) == uVar15) {
      if ((iVar17 != -1) && (iVar17 < 8)) {
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0xc0))
                  (*(longlong **)(param_1 + 0x28),uVar12,puVar2);
      }
      break;
    }
  }
LAB_18001cb6e:
  uVar14 = (ulonglong)((uint)uVar14 + 1);
  goto LAB_18001cb70;
}

