/*
 * FUN_1800062d8 at 1800062d8
 * int __fastcall FUN_1800062d8(undefined8 * param_1, int * param_2, uint * param_3)
 * Address ranges: 1800062d8-1800064fa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800062d8(undefined8 *param_1,int *param_2,uint *param_3)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  uint local_68;
  int local_64;
  int local_58;
  
  iVar5 = 0;
  cVar1 = FUN_1800069ac(param_1);
  iVar6 = iVar5;
  if (cVar1 != '\0') {
    if (((*param_2 == 0x7fff7fff) && (param_2[1] == 0x7fff7fff)) &&
       (uVar2 = FUN_180007824(param_1), uVar2 == 4)) {
      uVar3 = FUN_180006a60((longlong)param_1);
      iVar6 = 0;
      if ((char)uVar3 != '\0') {
        uVar2 = (**(code **)(*(longlong *)param_1[5] + 0xa0))
                          ((longlong *)param_1[5],*(undefined4 *)(param_1 + 4),
                           *(undefined4 *)((longlong)param_1 + 0x24),
                           *(undefined4 *)(param_1[6] + 0x818));
        uVar9 = 0;
        if (uVar2 != 0) {
          do {
            uVar4 = 2;
            do {
              uVar10 = 0;
              do {
                if (param_3 != (uint *)0x0) {
                  (**(code **)(*(longlong *)param_1[5] + 0xa8))
                            ((longlong *)param_1[5],&local_68,*(undefined4 *)(param_1 + 4),
                             *(undefined4 *)((longlong)param_1 + 0x24),
                             *(undefined4 *)(param_1[6] + 0x818),uVar9);
                  *param_3 = local_64 << 0x10 | local_68;
                  param_3[1] = local_58 << 0x10;
                  param_3[2] = uVar4;
                  param_3[3] = uVar10;
                  param_3 = param_3 + 4;
                }
                iVar5 = iVar5 + 0x10;
                uVar10 = uVar10 + 1;
              } while (uVar10 <= (uVar4 == 2));
              uVar4 = uVar4 + 1;
            } while (uVar4 < 4);
            uVar9 = uVar9 + 1;
            iVar6 = iVar5;
          } while (uVar9 < uVar2);
        }
      }
    }
    else {
      lVar7 = 0;
      do {
        iVar6 = *param_2;
        if (((iVar6 == -1) || (iVar6 == 0xff)) || (iVar6 == (&DAT_1800618b0)[lVar7])) {
          lVar8 = 0;
          do {
            iVar6 = param_2[1];
            if (((iVar6 == -1) || (iVar6 == 0xff)) || (iVar6 == (&DAT_180061880)[lVar8])) {
              uVar2 = 2;
              do {
                if ((param_2[2] == -1) || (param_2[2] == uVar2)) {
                  uVar9 = 0;
                  do {
                    if (((param_2[3] == -1) || (param_2[3] == uVar9)) &&
                       ((uint)(ushort)(&DAT_180061842)[lVar7 * 2] *
                        (uint)(ushort)(&DAT_180061840)[lVar7 * 2] * (uVar9 + uVar2) * 2 <=
                        *(uint *)(param_1[6] + 0x82b))) {
                      if (param_3 != (uint *)0x0) {
                        *param_3 = (&DAT_1800618b0)[lVar7];
                        param_3[1] = (&DAT_180061880)[lVar8];
                        param_3[2] = uVar2;
                        param_3[3] = uVar9;
                        param_3 = param_3 + 4;
                      }
                      iVar5 = iVar5 + 0x10;
                    }
                    uVar9 = uVar9 + 1;
                  } while (uVar9 <= (uVar2 == 2));
                }
                uVar2 = uVar2 + 1;
              } while (uVar2 < 4);
            }
            lVar8 = lVar8 + 1;
          } while (lVar8 != 9);
        }
        lVar7 = lVar7 + 1;
        iVar6 = iVar5;
      } while (lVar7 != 0x10);
    }
  }
  return iVar6;
}

