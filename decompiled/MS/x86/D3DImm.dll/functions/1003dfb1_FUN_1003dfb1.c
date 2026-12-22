/*
 * FUN_1003dfb1 at 1003dfb1
 * undefined __fastcall FUN_1003dfb1(void * param_1)
 * Address ranges: 1003dfb1-1003e364
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003dfb1(void *param_1)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  float *pfVar9;
  undefined4 auStack_14c [7];
  undefined4 uStack_130;
  undefined4 *puStack_12c;
  byte local_118;
  uint uStack_114;
  void *local_110;
  void *pvStack_10c;
  void *pvStack_108;
  int iStack_104;
  float local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  float afStack_90 [35];
  
  local_110 = param_1;
  if ((*(char *)((int)param_1 + 0x1754) != '\0') ||
     (cVar1 = *(char *)(*(int *)((int)param_1 + 0x151c) + 0xd2),
     *(undefined1 *)(*(int *)((int)param_1 + 0x151c) + 0xd2) = 0, cVar1 != '\0')) {
    iVar3 = *(int *)((int)param_1 + 0x151c);
    *(undefined1 *)(iVar3 + 0xd2) = 0;
    iVar5 = *(int *)(*(int *)((int)param_1 + 0x18) + 4);
    uVar7 = *(uint *)(iVar5 + 100);
    if ((*(uint *)(iVar3 + 0xa8) < uVar7) &&
       ((((uint)(*(int *)(iVar3 + 0xb0) + *(int *)(iVar3 + 0xa8)) <= uVar7 &&
         (uVar7 = *(uint *)(iVar5 + 0x68), *(uint *)(iVar3 + 0xac) < uVar7)) &&
        ((uint)(*(int *)(iVar3 + 0xb4) + *(int *)(iVar3 + 0xac)) <= uVar7)))) {
      puVar6 = (undefined4 *)(iVar3 + 0xa4);
      puVar8 = auStack_14c;
      for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      pfVar2 = FUN_1003e4d3(&local_100);
      param_1 = local_110;
      pfVar9 = (float *)((int)local_110 + 0x964);
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pfVar9 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        pfVar9 = pfVar9 + 1;
      }
      *(undefined1 *)((int)local_110 + 0x905) = 0;
      puVar6 = (undefined4 *)((int)local_110 + 0x2c);
      *(undefined1 *)((int)local_110 + 0x907) = 0;
      *(undefined2 *)((int)local_110 + 0x90a) = 0;
      *puVar6 = *(undefined4 *)(iVar3 + 0xa8);
      *(undefined4 *)((int)local_110 + 0x30) = *(undefined4 *)(iVar3 + 0xac);
      *(undefined4 *)((int)local_110 + 0x34) = *(undefined4 *)(iVar3 + 0xb0);
      *(undefined4 *)((int)local_110 + 0x38) = *(undefined4 *)(iVar3 + 0xb4);
      *(undefined4 *)((int)local_110 + 0x3c) = 0;
      *(undefined4 *)((int)local_110 + 0x40) = 0x3f800000;
      puStack_12c = (undefined4 *)0x1003e0bc;
      FUN_10013659((void *)(*(int *)((int)local_110 + 0x9cc) + 0x40),(int *)&local_100,
                   (int)local_110 + 0x964);
      puStack_12c = (undefined4 *)0x1003e0ca;
      (**(code **)(**(int **)((int)param_1 + 0x14) + 0x5c))();
      uStack_130 = 0x1003e0d3;
      puStack_12c = puVar6;
      (**(code **)(**(int **)((int)param_1 + 0x14) + 0x44))();
      *(undefined4 *)((int)param_1 + 0x1518) = *(undefined4 *)((int)param_1 + 0x151c);
    }
  }
  if (*(char *)((int)param_1 + 0x1754) == '\0') {
    cVar1 = *(char *)(*(int *)((int)param_1 + 0x151c) + 0xd3);
    *(undefined1 *)(*(int *)((int)param_1 + 0x151c) + 0xd3) = 0;
    if (cVar1 == '\0') goto LAB_1003e358;
    if (*(char *)((int)param_1 + 0x1754) != '\0') goto LAB_1003e10c;
  }
  else {
LAB_1003e10c:
    FUN_100065bc((int)param_1);
  }
  iVar3 = *(int *)((int)param_1 + 0x151c);
  uStack_114 = 0;
  if (*(int *)(iVar3 + 0x9c) != 0) {
    pvStack_10c = (void *)((int)param_1 + 0x14c);
    pvStack_108 = (void *)((int)param_1 + 0x15c);
    do {
      iVar5 = uStack_114 * 8;
      if (*(char *)((int)param_1 + 0x1754) == '\0') {
        cVar1 = *(char *)(*(int *)(iVar3 + 0x98) + 4 + iVar5);
        *(undefined1 *)(*(int *)(iVar3 + 0x98) + 4 + iVar5) = 0;
        uVar7 = uStack_114;
        if (cVar1 != '\0') {
          iVar3 = *(int *)((int)param_1 + 0x151c);
          goto LAB_1003e16c;
        }
      }
      else {
LAB_1003e16c:
        local_118 = 0;
        if ((*(char *)(*(int *)(iVar3 + 0x98) + 5 + iVar5) != '\0') &&
           (iStack_104 = *(int *)(*(int *)(iVar3 + 0x8c) + 4 +
                                 *(int *)(*(int *)(iVar3 + 0x98) + iVar5) * 8), iStack_104 != 0)) {
          local_100 = *(float *)(iStack_104 + 0x50);
          uStack_fc = *(undefined4 *)(iStack_104 + 0x54);
          uStack_f8 = *(undefined4 *)(iStack_104 + 0x58);
          uStack_f4 = *(undefined4 *)(iStack_104 + 0x5c);
          uStack_f0 = *(undefined4 *)(iStack_104 + 0x60);
          if ((*(byte *)(iStack_104 + 0x98) & 2) == 0) {
            uStack_ec = *(undefined4 *)(iStack_104 + 0x54);
            uStack_e8 = *(undefined4 *)(iStack_104 + 0x58);
            uStack_e4 = *(undefined4 *)(iStack_104 + 0x5c);
            uStack_e0 = *(undefined4 *)(iStack_104 + 0x60);
            if (*(char *)(iStack_104 + 0xa0) == '\0') {
              uStack_b0 = 0x3f800000;
            }
            else {
              uStack_b0 = *(undefined4 *)(iStack_104 + 0x80);
            }
          }
          else {
            uStack_e0 = 0;
            uStack_e4 = 0;
            uStack_e8 = 0;
            uStack_ec = 0;
            uStack_b0 = 0;
          }
          uStack_d0 = 0;
          uStack_d4 = 0;
          uStack_d8 = 0;
          uStack_dc = 0;
          uStack_cc = *(undefined4 *)(iStack_104 + 100);
          uStack_c8 = *(undefined4 *)(iStack_104 + 0x68);
          uStack_c4 = *(undefined4 *)(iStack_104 + 0x6c);
          uStack_c0 = *(undefined4 *)(iStack_104 + 0x70);
          uStack_bc = *(undefined4 *)(iStack_104 + 0x74);
          uStack_b8 = *(undefined4 *)(iStack_104 + 0x78);
          uStack_b4 = *(undefined4 *)(iStack_104 + 0x7c);
          uStack_ac = *(undefined4 *)(iStack_104 + 0x84);
          uStack_a8 = *(undefined4 *)(iStack_104 + 0x88);
          uStack_a4 = *(undefined4 *)(iStack_104 + 0x8c);
          uStack_a0 = *(undefined4 *)(iStack_104 + 0x90);
          uStack_9c = *(undefined4 *)(iStack_104 + 0x94);
          uStack_98 = *(char *)(iStack_104 + 0xa0) == '\0';
          puStack_12c = (undefined4 *)0x1003e2b1;
          FUN_1000836c(pvStack_10c,&uStack_114,&local_100);
          puStack_12c = (undefined4 *)0x1003e2c3;
          pfVar2 = FUN_10008fe7(afStack_90,(int *)&local_100);
          puStack_12c = (undefined4 *)0x1003e2d2;
          FUN_100082a1(pvStack_108,&uStack_114,pfVar2);
          local_118 = (byte)*(undefined4 *)(iStack_104 + 0x98) & 1;
          param_1 = local_110;
        }
        uVar7 = uStack_114;
        uVar4 = FUN_10008278((void *)((int)param_1 + 0x178),(int *)&uStack_114);
        if (*(char *)((int)param_1 + 0x1754) == '\0') {
          if (local_118 == 0) {
            if (uVar4 != 0xffffffff) {
              FUN_100066f4(param_1,uVar7);
            }
          }
          else {
            if (uVar4 == 0xffffffff) goto LAB_1003e31d;
            puStack_12c = (undefined4 *)0x1003e330;
            FUN_100067c3(param_1,uVar7,&local_100);
          }
        }
        else if (local_118 != 0) {
LAB_1003e31d:
          FUN_10006690(param_1,uVar7);
        }
      }
      iVar3 = *(int *)((int)param_1 + 0x151c);
      uStack_114 = uVar7 + 1;
    } while (uStack_114 < *(uint *)(iVar3 + 0x9c));
  }
LAB_1003e358:
  *(undefined1 *)((int)param_1 + 0x1754) = 0;
  return;
}

