/*
 * FUN_180058934 at 180058934
 * undefined8 __fastcall FUN_180058934(longlong param_1)
 * Address ranges: 180058934-180058a61
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_180058934(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  undefined6 extraout_var_00;
  ulonglong uVar5;
  undefined7 extraout_var;
  ulonglong uVar6;
  uint uVar7;
  undefined1 uVar8;
  char *pcVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined1 local_158 [280];
  
  uVar8 = 1;
  if ((DAT_18006bab8 & 1) == 0) {
    DAT_18006bab8 = DAT_18006bab8 | 1;
    _DAT_18006b9b0 = 0x6d99cbf4;
    _DAT_18006b9c0 = 0x446f;
    _DAT_18006b9b4 = 0xbc2bdf05;
    _DAT_18006b9b8 = 0x9bd05598;
    _DAT_18006b9bc = 0x50b94372;
  }
  uVar3 = *(ushort *)(param_1 + 0x58) >> 1;
  uVar5 = (ulonglong)uVar3;
  if (uVar3 == 9) {
    uVar6 = 0;
    do {
      uVar3 = FUN_18005dd64(*(ushort *)(*(longlong *)(param_1 + 0x60) + uVar6 * 2));
      uVar5 = CONCAT62(extraout_var_00,uVar3 - (&DAT_180064130)[uVar6]);
      if ((ushort)(uVar3 - (&DAT_180064130)[uVar6]) != (&DAT_18006b9b0)[uVar6]) goto LAB_180058a48;
      uVar7 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar7;
    } while (uVar7 < 9);
    if (uVar7 == 9) {
      lVar1 = *(longlong *)(param_1 + 0x30);
      uVar5 = (ulonglong)*(int *)(lVar1 + 0x3c);
      if (*(int *)(uVar5 + 0x8c + lVar1) != 0) {
        uVar10 = (ulonglong)*(uint *)(uVar5 + 0x88 + lVar1);
        uVar7 = *(uint *)(uVar10 + 0x20 + lVar1);
        for (uVar6 = 0; (uint)uVar6 < *(uint *)(uVar10 + 0x18 + lVar1);
            uVar6 = (ulonglong)((uint)uVar6 + 1)) {
          uVar5 = 0;
          uVar11 = 0;
          pcVar9 = (char *)((ulonglong)*(uint *)((ulonglong)uVar7 + lVar1 + uVar6 * 4) + lVar1);
          cVar2 = *pcVar9;
          while (cVar2 != '\0') {
            iVar4 = FUN_18005dd7c((int)pcVar9[uVar5]);
            local_158[uVar5] = (char)iVar4;
            uVar11 = (int)uVar5 + 1;
            uVar5 = (ulonglong)uVar11;
            cVar2 = pcVar9[uVar5];
          }
          cVar2 = FUN_1800588e8((longlong)local_158,uVar11);
          uVar5 = CONCAT71(extraout_var,cVar2);
          if (cVar2 != '\0') goto LAB_180058a4b;
        }
      }
    }
  }
LAB_180058a48:
  uVar8 = 0;
LAB_180058a4b:
  return CONCAT71((int7)(uVar5 >> 8),uVar8);
}

