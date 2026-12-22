/*
 * FUN_1002a605 at 1002a605
 * undefined * __fastcall FUN_1002a605(byte * param_1)
 * Address ranges: 1002a605-1002a67a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined * __fastcall FUN_1002a605(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  undefined *puVar4;
  byte *pbVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = 0;
  puVar4 = PTR_s_grGetGammaTableExt_1005437f_1_1005a160;
  do {
    if (puVar4 == (undefined *)0x0) {
      return (undefined *)0x0;
    }
    pbVar5 = (&PTR_s_grGetGammaTableExt_1005437f_1_1005a160)[iVar6 * 3];
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar7 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_1002a63f:
        uVar3 = -(uint)bVar7 | 1;
        goto LAB_1002a644;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar7 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_1002a63f;
      pbVar2 = pbVar2 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_1002a644:
    if (uVar3 == 0) {
      uVar3 = (uint)(byte)(&DAT_1005a168)[iVar6 * 0xc];
      puVar4 = FUN_100050b6();
      bVar7 = FUN_10004e61(puVar4,uVar3);
      if (!bVar7) {
        return (undefined *)0x0;
      }
      return (&PTR_grGetGammaTableExt_1005a164)[iVar6 * 3];
    }
    iVar6 = iVar6 + 1;
    puVar4 = (&PTR_s_grGetGammaTableExt_1005437f_1_1005a160)[iVar6 * 3];
  } while( true );
}

