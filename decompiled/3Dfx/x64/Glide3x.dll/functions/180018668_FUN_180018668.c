/*
 * FUN_180018668 at 180018668
 * undefined __fastcall FUN_180018668(longlong * param_1, char param_2, byte param_3)
 * Address ranges: 180018668-1800187f1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180018668(longlong *param_1,char param_2,byte param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  DWORD DVar7;
  
  uVar2 = FUN_180013d7c(param_1,*(int *)(param_1[0x28] + 0x29fc));
  uVar3 = FUN_180013d7c(param_1,*(int *)(param_1[0x28] + 0x2a00));
  uVar5 = 0;
  do {
    if (((param_2 != '\0') || (uVar5 == uVar2)) || (uVar5 == uVar3)) {
      uVar4 = (ulonglong)uVar5;
      lVar6 = uVar4 * 0x170;
      if ((*(byte *)(lVar6 + 0x1e2 + (longlong)param_1) & 1) != 0) {
        if ((*(int *)((longlong)param_1 + lVar6 + 0x1bc) == 0) &&
           ((int)param_1[uVar4 * 0x2e + 0x38] == 0)) {
          FUN_18001791c(param_1,param_1 + uVar4 * 0x2e + 0x29,1,0);
          pbVar1 = (byte *)(lVar6 + 0x1e2 + (longlong)param_1);
          *pbVar1 = *pbVar1 & 0xfe;
        }
        else {
          FUN_180013bfc(param_1,uVar5,1,0,0,(LONG)param_1[uVar4 * 0x2e + 0x2d],
                        *(LONG *)(lVar6 + 0x16c + (longlong)param_1),0);
          FUN_18001791c(param_1,param_1 + uVar4 * 0x2e + 0x29,1,0);
          DVar7 = *(DWORD *)((longlong)param_1 + lVar6 + 0x1b4);
          FUN_180013a48(param_1,uVar5,DVar7,(int)param_1[uVar4 * 0x2e + 0x37],
                        *(char *)((longlong)param_1 + lVar6 + 0x1dd),
                        *(char *)((longlong)param_1 + lVar6 + 0x1e1),'\0','\0',
                        *(undefined1 *)((longlong)param_1 + lVar6 + 0x1df),
                        *(undefined4 *)((longlong)param_1 + lVar6 + 0x1d4),
                        (int)param_1[uVar4 * 0x2e + 0x3b]);
          FUN_1800195f0((longlong)(param_1 + uVar4 * 0x2e + 0x29),
                        *(int *)(lVar6 + 0x16c + (longlong)param_1),DVar7);
        }
      }
      pbVar1 = (byte *)(lVar6 + 0x1e2 + (longlong)param_1);
      *pbVar1 = *pbVar1 | param_3;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 7);
  return;
}

