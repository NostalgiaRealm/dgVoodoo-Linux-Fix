/*
 * FUN_180025a8c at 180025a8c
 * undefined __fastcall FUN_180025a8c(longlong * param_1, char param_2, byte param_3)
 * Address ranges: 180025a8c-180025c44
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180025a8c(longlong *param_1,char param_2,byte param_3)

{
  byte *pbVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  DWORD DVar6;
  uint uVar7;
  uint uVar8;
  
  iVar2 = *(int *)(param_1[0x28] + 0x2984);
  if (iVar2 == 0) {
    uVar8 = 0;
  }
  else if (iVar2 == 1) {
    uVar8 = 1;
  }
  else {
    uVar8 = 0xffffffff;
    if (iVar2 == 2) {
      uVar8 = 2;
    }
  }
  iVar2 = *(int *)(param_1[0x28] + 0x2988);
  if (iVar2 == 0) {
    uVar7 = 0;
  }
  else if (iVar2 == 1) {
    uVar7 = 1;
  }
  else {
    uVar7 = 0xffffffff;
    if (iVar2 == 2) {
      uVar7 = 2;
    }
  }
  uVar4 = 0;
  do {
    if (((param_2 != '\0') || (uVar4 == uVar8)) || (uVar4 == uVar7)) {
      uVar3 = (ulonglong)uVar4;
      lVar5 = uVar3 * 0x170;
      if ((*(byte *)(lVar5 + 0x1e2 + (longlong)param_1) & 1) != 0) {
        if ((*(int *)((longlong)param_1 + lVar5 + 0x1bc) == 0) &&
           ((int)param_1[uVar3 * 0x2e + 0x38] == 0)) {
          FUN_180024d40(param_1,param_1 + uVar3 * 0x2e + 0x29,1,0);
          pbVar1 = (byte *)(lVar5 + 0x1e2 + (longlong)param_1);
          *pbVar1 = *pbVar1 & 0xfe;
        }
        else {
          FUN_1800203fc(param_1,uVar4,1,0,0,(LONG)param_1[uVar3 * 0x2e + 0x2d],
                        *(LONG *)(lVar5 + 0x16c + (longlong)param_1),0);
          FUN_180024d40(param_1,param_1 + uVar3 * 0x2e + 0x29,1,0);
          DVar6 = *(DWORD *)((longlong)param_1 + lVar5 + 0x1b4);
          FUN_180020248(param_1,uVar4,DVar6,(int)param_1[uVar3 * 0x2e + 0x37],
                        *(char *)((longlong)param_1 + lVar5 + 0x1dd),
                        *(char *)((longlong)param_1 + lVar5 + 0x1e1),'\0','\0',
                        *(undefined1 *)((longlong)param_1 + lVar5 + 0x1df),
                        *(undefined4 *)((longlong)param_1 + lVar5 + 0x1d4),
                        (int)param_1[uVar3 * 0x2e + 0x3b]);
          FUN_180026a70((longlong)(param_1 + uVar3 * 0x2e + 0x29),
                        *(int *)(lVar5 + 0x16c + (longlong)param_1),DVar6);
        }
      }
      pbVar1 = (byte *)(lVar5 + 0x1e2 + (longlong)param_1);
      *pbVar1 = *pbVar1 | param_3;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 3);
  return;
}

