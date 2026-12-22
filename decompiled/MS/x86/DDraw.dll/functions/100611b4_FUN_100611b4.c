/*
 * FUN_100611b4 at 100611b4
 * int __cdecl FUN_100611b4(byte * param_1, byte * param_2)
 * Address ranges: 100611b4-10061491
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __cdecl FUN_100611b4(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  bool bVar2;
  bool bVar3;
  undefined4 *puVar4;
  char cVar5;
  uint uVar6;
  byte extraout_CL;
  byte bVar7;
  byte *extraout_ECX;
  byte *pbVar8;
  byte *extraout_ECX_00;
  int iVar9;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  byte bVar10;
  ulonglong uVar11;
  byte *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)&stack0x0000000c;
  iVar9 = 0;
  local_c = 0;
  bVar10 = *param_2;
  pbVar8 = param_2 + 1;
  if (*param_1 != 0) {
    while (puVar4 = local_8, bVar10 != 0) {
      if (bVar10 == 0x20) {
        while (cVar5 = FUN_10061196(*param_1), cVar5 != '\0') {
          param_1 = param_1 + 1;
        }
        bVar10 = *pbVar8;
        param_2 = pbVar8 + 1;
        iVar9 = extraout_EDX;
        bVar7 = extraout_CL;
      }
      else if (bVar10 == 0x25) {
        bVar10 = *pbVar8;
        pbVar1 = pbVar8 + 1;
        bVar3 = false;
        bVar2 = false;
        param_2 = pbVar1;
        if (bVar10 < 0x6d) {
          if (bVar10 == 0x6c) {
            param_2 = pbVar8 + 2;
            if (*pbVar1 != 0x6c) goto LAB_100612a1;
            bVar10 = pbVar8[2];
            if ((bVar10 == 100) || (bVar10 == 0x69)) {
              bVar2 = true;
              bVar3 = true;
              if ((bVar10 != 100) && (bVar10 != 0x75)) goto LAB_100612bc;
LAB_100612d3:
              uVar6 = 10;
            }
            else {
              if (bVar10 != 0x6f) {
                if (bVar10 == 0x75) goto LAB_100612d3;
                param_2 = pbVar8 + 3;
                if (bVar10 != 0x78) goto LAB_100612a1;
              }
LAB_100612bc:
              uVar6 = 0;
              if (bVar10 == 0x78) {
                uVar6 = 0x10;
              }
              if (bVar10 == 0x6f) {
                uVar6 = 8;
              }
            }
            bVar10 = pbVar8[3];
            param_2 = pbVar8 + 4;
            if (bVar2) {
              uVar11 = FUN_10061521(param_1,&local_10,uVar6);
            }
            else {
              uVar11 = FUN_10061539(param_1,&local_10,uVar6);
            }
            if ((local_10 == param_1) || ((!bVar3 && ((longlong)uVar11 < 0)))) {
LAB_1006132d:
              bVar10 = 0;
              iVar9 = local_c;
              param_1 = local_10;
            }
            else {
              *(ulonglong *)*puVar4 = uVar11;
LAB_1006131d:
              local_8 = local_8 + 1;
              local_c = local_c + 1;
              iVar9 = local_c;
              param_1 = local_10;
            }
          }
          else if (bVar10 == 0x25) {
            param_2 = pbVar8 + 2;
            bVar10 = 0;
            if (*param_1 == 0x25) {
              bVar10 = *pbVar1;
            }
          }
          else {
            if (bVar10 != 99) {
              if ((bVar10 == 100) ||
                 ((((bVar10 != 0x65 && (bVar10 != 0x66)) && (bVar10 != 0x67)) && (bVar10 == 0x69))))
              {
                bVar2 = true;
                bVar3 = true;
                goto LAB_10061367;
              }
              goto LAB_100612a1;
            }
            param_2 = pbVar8 + 2;
            bVar10 = *pbVar1;
            local_c = iVar9 + 1;
            *(byte *)*local_8 = *param_1;
            iVar9 = local_c;
            param_1 = param_1 + 1;
            local_8 = local_8 + 1;
          }
        }
        else {
          if (bVar10 != 0x6e) {
            if (bVar10 == 0x6f) {
LAB_10061367:
              if ((bVar10 == 100) || (bVar10 == 0x75)) {
                uVar6 = 10;
              }
              else {
                uVar6 = 0;
                if (bVar10 == 0x78) {
                  uVar6 = 0x10;
                }
                if (bVar10 == 0x6f) {
                  uVar6 = 8;
                }
              }
              bVar10 = *pbVar1;
              param_2 = pbVar8 + 2;
              if (bVar2) {
                iVar9 = FUN_1006159b(param_1,&local_10,uVar6);
              }
              else {
                iVar9 = FUN_100615b3(param_1,&local_10,uVar6);
              }
              if ((local_10 == param_1) || ((!bVar3 && (iVar9 < 0)))) goto LAB_1006132d;
              *(int *)*puVar4 = iVar9;
              goto LAB_1006131d;
            }
            if (bVar10 != 0x70) {
              if (bVar10 == 0x73) {
                param_2 = pbVar8 + 2;
                bVar10 = *pbVar1;
                local_8 = local_8 + 1;
                bVar7 = *param_1;
                cVar5 = FUN_10061196(bVar7);
                while (cVar5 != '\0') {
                  param_1 = param_1 + 1;
                  bVar7 = *param_1;
                  cVar5 = FUN_10061196(bVar7);
                }
                cVar5 = FUN_10061196(bVar7);
                pbVar8 = extraout_ECX;
                iVar9 = extraout_EDX_00;
                if (cVar5 == '\0') {
                  do {
                    if (*param_1 == 0) break;
                    *pbVar8 = *param_1;
                    param_1 = param_1 + 1;
                    cVar5 = FUN_10061196(*param_1);
                    pbVar8 = extraout_ECX_00;
                    iVar9 = extraout_EDX_01;
                  } while (cVar5 == '\0');
                  if (pbVar8 != (byte *)*puVar4) {
                    local_c = iVar9 + 1;
                    *pbVar8 = 0;
                    iVar9 = local_c;
                  }
                }
                goto LAB_100612a3;
              }
              if ((bVar10 == 0x75) || (bVar10 == 0x78)) goto LAB_10061367;
            }
          }
LAB_100612a1:
          bVar10 = 0;
        }
LAB_100612a3:
        bVar7 = *param_1;
      }
      else {
        bVar7 = *param_1;
        param_1 = param_1 + 1;
        if ((int)(char)bVar7 == (uint)bVar10) {
          bVar10 = *pbVar8;
          param_2 = pbVar8 + 1;
        }
        else {
          bVar10 = 0;
          param_2 = pbVar8;
        }
        bVar7 = *param_1;
        if (bVar7 == 0) {
          if (iVar9 != 0) {
            return iVar9;
          }
          return -1;
        }
      }
      pbVar8 = param_2;
      if (bVar7 == 0) {
        return iVar9;
      }
    }
  }
  return iVar9;
}

