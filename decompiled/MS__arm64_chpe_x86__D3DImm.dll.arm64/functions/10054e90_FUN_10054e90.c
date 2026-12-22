/*
 * FUN_10054e90 at 10054e90
 * undefined FUN_10054e90(void)
 * Address ranges: 10054e90-10054feb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10054e90(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  bool bVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar6 = FUN_100074e0(param_1);
  if ((uVar6 & 1) == 0) {
    uVar7 = 0;
    do {
      cVar3 = *(char *)(param_2 + uVar7 * 0xc + 0x5d);
      if (cVar3 != '\0') {
        iVar1 = param_3 + uVar7 * 8;
        if (*(char *)(iVar1 + 0x4c) == -1) {
          return 0x88760800;
        }
        if (*(char *)(iVar1 + 0x4d) != cVar3) {
          return 0x88760800;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 8);
  }
  else {
    uVar7 = 7;
    do {
      iVar1 = param_3 + uVar7 * 8;
      if (*(char *)(iVar1 + 0x14) != -1) {
        iVar4 = param_1 + (uVar7 - 7) * 100;
        if (*(int *)(iVar4 + 0x4f8) == 1) {
          bVar5 = *(char *)(param_2 + (uVar7 - 7) * 0xc + 0x5d) == *(char *)(iVar1 + 0x15);
        }
        else {
          if ((*(uint *)(iVar4 + 0x520) & 0x30000) == 0) {
            uVar8 = (uint)*(byte *)(param_2 + *(uint *)(iVar4 + 0x520) * 0xc + 0x5d);
            if (uVar8 == 0) {
              return 0x80004005;
            }
          }
          else {
            uVar8 = 3;
          }
          uVar2 = *(uint *)(&DAT_100a5520 + (uint)*(byte *)(iVar4 + 0x554) * 4);
          if (*(uint *)(&DAT_100a5520 + (uint)*(byte *)(iVar4 + 0x554) * 4) == 0) {
            uVar2 = uVar8;
          }
          bVar5 = uVar2 == *(byte *)(iVar1 + 0x15);
        }
        if (!bVar5) {
          return 0x88760800;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0xf);
  }
  return 0;
}

