/*
 * FUN_18008ee68 at 18008ee68
 * undefined1 __fastcall FUN_18008ee68(longlong * param_1, longlong param_2, longlong param_3, uint param_4, int param_5)
 * Address ranges: 18008ee68-18008f23e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_18008ee68(longlong *param_1,longlong param_2,longlong param_3,uint param_4,int param_5)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong *plVar8;
  uint uVar9;
  longlong lVar10;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  undefined8 local_128;
  undefined4 local_120;
  uint local_11c;
  uint local_118;
  undefined4 local_114;
  longlong local_108;
  uint local_100;
  longlong local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  int local_c8 [6];
  int local_b0 [6];
  undefined1 local_98 [16];
  undefined4 local_88;
  
  uVar11 = 1;
  if ((1 < *(uint *)(param_1 + 7)) && (uVar12 = 0, param_4 != 0)) {
    local_108 = param_1[10];
    local_100 = *(uint *)(param_1 + 4);
    local_e8 = 0;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_f0 = 0;
    local_f8 = local_108 + 0x6b0 + (ulonglong)local_100 * 0x18c0;
    (**(code **)(**(longlong **)(param_2 + 0x18) + 0x50))(*(longlong **)(param_2 + 0x18),local_98);
    if (param_3 == 0) {
      plVar8 = *(longlong **)(param_2 + 0x28);
    }
    else {
      plVar8 = *(longlong **)(param_3 + 0x28);
    }
    (**(code **)(*plVar8 + 0x40))(plVar8,local_c8);
    (**(code **)(*(longlong *)**(undefined8 **)(param_2 + 0x30) + 0x40))
              ((longlong *)**(undefined8 **)(param_2 + 0x30),local_b0);
    uVar5 = (**(code **)(*param_1 + 0x40))(param_1,0);
    uVar6 = (**(code **)(*param_1 + 0x48))(param_1,0);
    cVar4 = FUN_18008d4ec(&local_108,uVar5,uVar6,1,1,1,local_88,local_c8[0],local_b0[0],0,0,0x28,0,0
                          ,0,'\0','\0');
    if (cVar4 == '\0') {
      uVar11 = 0;
    }
    else {
      if (*(int *)((longlong)param_1 + 0x34) != 0) {
        do {
          if (((param_4 >> (uVar12 & 0x1f) & 1) != 0) && (1 < *(uint *)(param_1 + 7))) {
            uVar15 = 1;
            do {
              local_114 = 1;
              bVar3 = (byte)uVar15;
              local_128 = 0;
              local_120 = 0;
              bVar2 = bVar3 - 1 & 0x1f;
              uVar9 = 1;
              if (uVar5 >> bVar2 != 0) {
                uVar9 = uVar5 >> bVar2;
              }
              bVar2 = bVar3 - 1 & 0x1f;
              lVar10 = param_1[0x26];
              uVar7 = 1;
              if (uVar6 >> bVar2 != 0) {
                uVar7 = uVar6 >> bVar2;
              }
              if (lVar10 == 0) {
                lVar10 = param_1[0xf];
              }
              uVar1 = param_5 * uVar12 + uVar15;
              local_11c = uVar9;
              local_118 = uVar7;
              (**(code **)(**(longlong **)(param_1[0xb] + 8) + 0x170))
                        (*(longlong **)(param_1[0xb] + 8),local_f0,0,0,0,0,lVar10,uVar1 - 1,
                         &local_128);
              uVar13 = 1;
              if (uVar5 >> (bVar3 & 0x1f) != 0) {
                uVar13 = uVar5 >> (bVar3 & 0x1f);
              }
              uVar14 = 1;
              if (uVar6 >> (bVar3 & 0x1f) != 0) {
                uVar14 = uVar6 >> (bVar3 & 0x1f);
              }
              if (*(char *)((longlong)param_1 + 0x4c) == '\0') {
                fVar16 = 0.5;
              }
              else {
                fVar16 = 1.0;
              }
              FUN_18008cacc(param_1[0x22],(ulonglong)*(uint *)((longlong)param_1 + 0x2c),
                            *(uint *)((longlong)param_1 + 0x2c),uVar15,uVar12,0,0,0.495,0x3efd70a4,
                            (float)uVar13 + 0.495,(float)uVar14 + 0.495,fVar16 / (float)uVar5,
                            fVar16 / (float)uVar6,((float)uVar9 + fVar16) / (float)uVar5,
                            ((float)uVar7 + fVar16) / (float)uVar6,*(undefined8 *)(param_2 + 0x18),
                            *(undefined8 *)(*(longlong *)(param_2 + 0x30) + (ulonglong)uVar1 * 0x28)
                            ,0,local_f0,uStack_e0,0,0,0,*(char *)((longlong)param_1 + 0x4c),
                            0x80000016,0);
              uVar15 = uVar15 + 1;
            } while (uVar15 < *(uint *)(param_1 + 7));
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < *(uint *)((longlong)param_1 + 0x34));
      }
      FUN_18008d848(&local_108,1,1);
    }
  }
  return uVar11;
}

