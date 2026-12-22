/*
 * FUN_1004a4e1 at 1004a4e1
 * int __stdcall FUN_1004a4e1(byte * param_1, byte * param_2, int * param_3, int * param_4, int * param_5, int * param_6, uint * param_7)
 * Address ranges: 1004a4e1-1004a7bd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1004a4e1(byte *param_1,byte *param_2,int *param_3,int *param_4,int *param_5,int *param_6,
                uint *param_7)

{
  int *piVar1;
  char cVar2;
  BOOL BVar3;
  void *this;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  ushort in_FPUControlWord;
  int local_28 [4];
  uint local_18;
  int local_14;
  uint *local_10;
  int local_c;
  byte *local_8;
  
  BVar3 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar3 == 0) {
    FUN_1003c823();
  }
  if (param_6 != (int *)0x0) {
    *param_6 = 0;
  }
  iVar7 = -0x7789ff7e;
  if (param_4 != (int *)0x0) {
    local_14 = (**(code **)(*param_4 + 0x38))();
    iVar7 = -0x7789ff9c;
    if ((*(uint *)(local_14 + 0x68) & 0x2001) != 0) {
      iVar7 = -0x7ff8ffa9;
      local_28[0] = 0;
      iVar5 = 0;
      local_28[1] = 0;
      local_28[2] = 0;
      local_28[3] = 0;
      do {
        if (*(int *)(param_2 + iVar5 * 4) != local_28[iVar5]) {
          uVar6 = 0;
          pbVar8 = (byte *)0x0;
          do {
            iVar7 = FUN_1005cdcd(param_1,(byte *)&DAT_1005e1b0,0x10);
            local_8 = (&PTR_DAT_1005ecec)[*(int *)(local_c + 0x98)] + uVar6 * 0x298;
            if (iVar7 == 0) {
              iVar7 = 0;
              do {
                pbVar9 = pbVar8;
                if (*(int *)(param_2 + iVar7 * 4) != *(int *)(local_8 + iVar7 * 4 + 0x10)) break;
                iVar7 = iVar7 + 1;
                pbVar9 = local_8;
              } while (iVar7 != 4);
            }
            else {
              iVar7 = FUN_1005cdcd(param_2,local_8,0x10);
              pbVar9 = pbVar8;
              if (iVar7 == 0) {
                pbVar9 = local_8;
              }
            }
            piVar1 = param_4;
          } while ((pbVar9 == (byte *)0x0) && (uVar6 = uVar6 + 1, pbVar8 = pbVar9, uVar6 < 7));
          iVar7 = -0x7fffbffe;
          local_8 = pbVar9;
          if (param_6 == (int *)0x0) break;
          if (pbVar9 != (byte *)0x0) {
            local_10 = &local_18;
            param_4 = (int *)CONCAT22(param_4._2_2_,in_FPUControlWord);
            local_18 = in_FPUControlWord | 0x80000000;
            if ((in_FPUControlWord & 0xf3f) != 0x23f) {
              local_18 = (uint)in_FPUControlWord;
              param_4 = (int *)(in_FPUControlWord & 0xf0ff | 0x23f);
              in_FPUControlWord = (ushort)param_4;
            }
            this = (void *)(**(code **)(*piVar1 + 0x18))();
            if (this == (void *)0x0) {
LAB_1004a662:
              iVar7 = -0x7fffbffb;
              piVar4 = (int *)0x0;
              if ((char)param_7 != '\0') {
                piVar4 = piVar1;
              }
              piVar4 = FUN_1003cbf4((undefined4 *)param_1,*(int **)(local_c + 0x90),piVar4,param_3,
                                    (int)local_8,*(undefined4 *)(local_14 + 0xc),
                                    *(undefined4 *)(local_14 + 8));
              param_4 = piVar4;
              if (piVar4 != (int *)0x0) {
                iVar7 = FUN_1003ef46(piVar4,(uint)param_2);
                if (-1 < iVar7) {
                  iVar7 = FUN_1003ece6(piVar4,(int)param_1,param_6);
                  if (iVar7 < 0) {
LAB_1004a719:
                    if (piVar4 != (int *)0x0) {
                      FUN_1003f41a(piVar4);
                    }
                  }
                  else {
                    if ((char)param_7 == '\0') {
                      iVar7 = FUN_10040770(piVar4,piVar1,param_5,0,'\x01');
                    }
                    else {
                      (**(code **)(*piVar1 + 0x1c))(piVar4);
                    }
                    piVar1 = param_6;
                    if (iVar7 < 0) {
                      (**(code **)(*(int *)*param_6 + 8))((int *)*param_6);
                      piVar4 = (int *)0x0;
                      *piVar1 = 0;
                      param_4 = (int *)0x0;
                      if (iVar7 < 0) goto LAB_1004a719;
                    }
                    FUN_10008208((void *)(local_c + 0x9c),&param_4);
                    piVar4 = param_4;
                  }
                  if (-1 < iVar7) goto LAB_1004a735;
                }
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 4))(1);
                }
              }
            }
            else {
              iVar7 = 0;
              do {
                if (*(int *)(param_1 + iVar7 * 4) != (&DAT_1005e180)[iVar7]) goto LAB_1004a662;
                iVar7 = iVar7 + 1;
              } while (iVar7 != 4);
              iVar7 = FUN_1003ece6(this,(int)param_1,param_6);
            }
LAB_1004a735:
            param_7 = &local_18;
            if ((local_18 & 0x80000000) == 0) {
              in_FPUControlWord = (ushort)local_18;
            }
          }
          if (-1 < iVar7) {
            cVar2 = (**(code **)(**(int **)(local_c + 0x90) + 0x30))();
            if (cVar2 == '\0') {
              cVar2 = (**(code **)(**(int **)(local_c + 0x90) + 0x40))();
              if (cVar2 == '\0') {
                param_7 = (uint *)(CONCAT22(param_7._2_2_,in_FPUControlWord) & 0xfffff0ff | 0x3f);
              }
            }
            else {
              cVar2 = (**(code **)(**(int **)(local_c + 0x90) + 0x3c))();
              if (cVar2 != '\0') {
                param_7 = (uint *)(CONCAT22(param_7._2_2_,in_FPUControlWord) & 0xfffff0ff | 0x3f);
              }
            }
          }
          break;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != 4);
    }
  }
  LeaveCriticalSection(DAT_1006cbd0);
  return iVar7;
}

