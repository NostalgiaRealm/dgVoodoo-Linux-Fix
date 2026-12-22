/*
 * FUN_10035618 at 10035618
 * undefined FUN_10035618(void)
 * Address ranges: 10035618-1003584b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10035618(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  ulonglong uVar7;
  code *extraout_w11;
  int extraout_w15;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int local_50 [2];
  undefined1 auStack_48 [8];
  
  iVar6 = FUN_10001280();
  local_50[extraout_w15 * -4 + 1] = iVar6 + 0xc000;
  FUN_1009f030(auStack_48 + extraout_w15 * -0x10,0,0x1000);
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar8 = 0;
  do {
    (*pcVar4)();
    cVar5 = (*extraout_w11)(iVar6,uVar8,auStack_48 + extraout_w15 * -0x10);
    if (cVar5 == '\0') {
      iVar9 = 0;
      goto LAB_100356bc;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 3);
  iVar9 = 1;
LAB_100356bc:
  uVar10 = 0;
  if (iVar9 != 0) {
    local_50[extraout_w15 * -4] = iVar9;
    iVar9 = 3;
    uVar8 = 0;
    do {
      iVar1 = uVar8 * 8;
      iVar3 = iVar6 + uVar8 * 4;
      cVar5 = (&DAT_100ca714)[iVar1];
      pcVar2 = (char *)(iVar3 + 0x5c);
      *pcVar2 = cVar5;
      if (cVar5 == -1) {
        uVar7 = FUN_10035360(iVar6,iVar9,(&DAT_100ca710)[uVar8 * 2],0);
        if ((uVar7 & 1) != 0) {
          *pcVar2 = (char)iVar9;
          iVar9 = iVar9 + 1;
          goto LAB_10035718;
        }
LAB_10035844:
        uVar10 = 0;
        goto LAB_100357d8;
      }
LAB_10035718:
      cVar5 = (&DAT_100ca715)[iVar1];
      pcVar2 = (char *)(iVar3 + 0x5d);
      *pcVar2 = cVar5;
      if (cVar5 == -1) {
        uVar7 = FUN_10035360(iVar6,iVar9,(&DAT_100ca710)[uVar8 * 2],8);
        if ((uVar7 & 1) == 0) goto LAB_10035844;
        *pcVar2 = (char)iVar9;
        iVar9 = iVar9 + 1;
      }
      pcVar2 = (char *)(iVar6 + uVar8 * 4 + 0x5e);
      cVar5 = (&DAT_100ca716)[iVar1];
      *pcVar2 = cVar5;
      if (cVar5 == -1) {
        uVar7 = FUN_10035360(iVar6,iVar9,(&DAT_100ca710)[uVar8 * 2],0x10);
        if ((uVar7 & 1) == 0) goto LAB_10035844;
        *pcVar2 = (char)iVar9;
        iVar9 = iVar9 + 1;
      }
      pcVar2 = (char *)(iVar6 + uVar8 * 4 + 0x5f);
      cVar5 = (&DAT_100ca717)[uVar8 * 8];
      *pcVar2 = cVar5;
      if (cVar5 == -1) {
        uVar7 = FUN_10035360(iVar6,iVar9,(&DAT_100ca710)[uVar8 * 2],0x18);
        if ((uVar7 & 1) == 0) goto LAB_10035844;
        *pcVar2 = (char)iVar9;
        iVar9 = iVar9 + 1;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 0xe);
    uVar10 = local_50[extraout_w15 * -4];
  }
LAB_100357d8:
  if ((*(int *)(*(int *)(iVar6 + 0x1c) + 0xff) == -0x3333333d) &&
     (*(int *)(*(int *)(iVar6 + 0x1c) + 0x103) == -0x3333333d)) {
    *(int *)(local_50[extraout_w15 * -4 + 1] + 0xf1c) =
         *(int *)(local_50[extraout_w15 * -4 + 1] + 0xf1c) + 1;
  }
  return uVar10;
}

