/*
 * FUN_180048ec4 at 180048ec4
 * longlong * __fastcall FUN_180048ec4(longlong param_1, longlong * param_2, longlong * param_3, longlong * param_4, int * param_5, undefined8 * param_6, uint param_7, uint param_8, undefined8 param_9, int param_10)
 * Address ranges: 180048ec4-180049169
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong *
FUN_180048ec4(longlong param_1,longlong *param_2,longlong *param_3,longlong *param_4,int *param_5,
             undefined8 *param_6,uint param_7,uint param_8,undefined8 param_9,int param_10)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined8 *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined8 *local_80;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  if (*(longlong *)(param_1 + 0xb10) != 0) {
    if (param_10 == 0) {
      lVar7 = (**(code **)(*param_3 + 0x50))(param_3);
      param_10 = *(int *)(lVar7 + 0x20);
    }
    uVar8 = FUN_180044f9c(param_10);
    iVar13 = (int)uVar8;
    uVar9 = FUN_180045038(param_10);
    iVar1 = param_5[3];
    iVar2 = *param_5;
    uVar3 = (ulonglong)(uint)(param_5[4] - param_5[1]) / (uVar9 & 0xffffffff);
    iVar5 = (int)uVar3;
    uVar10 = FUN_180044fec(param_10);
    uVar10 = uVar10 & 0xffffffff;
    uVar8 = FUN_180044e1c(param_10);
    iVar6 = (int)uVar8;
    if (iVar13 != 0) {
      iVar6 = iVar13;
    }
    uVar10 = (ulonglong)(uint)(iVar6 * (iVar1 - iVar2)) / (uVar10 & 0xffffffff);
    uVar16 = (uint)uVar10;
    if ((param_10 == 0x2c) || (param_10 == 0x2d)) {
      uVar14 = (iVar1 - iVar2) * 4;
      param_10 = 0x2a;
      uVar11 = uVar14 + 0xff & 0xffffff00;
    }
    else {
      uVar11 = (param_5[5] - param_5[2]) * (uVar16 + 0xff & 0xffffff00);
      uVar14 = uVar16;
    }
    bVar4 = FUN_180055ea8(param_4,uVar11 * iVar5,param_2);
    if (bVar4) {
      uVar14 = uVar14 + 0xff & 0xffffff00;
      if ((param_7 == uVar14) && (uVar16 == param_7)) {
        uVar15 = param_5[2];
        if (uVar15 < (uint)param_5[5]) {
          puVar12 = (undefined8 *)*param_2;
          do {
            FUN_18005e240(puVar12,param_6,
                          (ulonglong)((param_5[4] - param_5[1]) * uVar16) / (uVar9 & 0xffffffff));
            param_6 = (undefined8 *)((longlong)param_6 + (ulonglong)param_8);
            puVar12 = (undefined8 *)((longlong)puVar12 + (ulonglong)(iVar5 * uVar14));
            uVar15 = uVar15 + 1;
          } while (uVar15 < (uint)param_5[5]);
        }
      }
      else {
        uVar16 = param_5[2];
        if (uVar16 < (uint)param_5[5]) {
          local_80 = (undefined8 *)*param_2;
          do {
            if (iVar5 != 0) {
              puVar12 = param_6;
              uVar9 = uVar3;
              do {
                FUN_18005e240(local_80,puVar12,uVar10);
                local_80 = (undefined8 *)((longlong)local_80 + (ulonglong)uVar14);
                puVar12 = (undefined8 *)((longlong)puVar12 + (ulonglong)param_7);
                uVar15 = (int)uVar9 - 1;
                uVar9 = (ulonglong)uVar15;
              } while (uVar15 != 0);
            }
            param_6 = (undefined8 *)((longlong)param_6 + (ulonglong)param_8);
            uVar16 = uVar16 + 1;
          } while (uVar16 < (uint)param_5[5]);
        }
      }
      *(uint *)(param_2 + 4) = uVar11 * iVar5;
      *(int *)(param_2 + 5) = param_10;
      *(uint *)((longlong)param_2 + 0x24) = uVar14;
    }
  }
  return param_2;
}

