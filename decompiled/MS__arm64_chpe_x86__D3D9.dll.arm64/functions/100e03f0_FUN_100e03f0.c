/*
 * FUN_100e03f0 at 100e03f0
 * undefined FUN_100e03f0(void)
 * Address ranges: 100e03f0-100e061f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100e03f0(void)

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
  
  iVar6 = FUN_100013c0();
  FUN_10156570(auStack_48 + extraout_w15 * -0x10,0,0x1000);
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar8 = 0;
  do {
    (*pcVar4)();
    cVar5 = (*extraout_w11)(iVar6,uVar8,auStack_48 + extraout_w15 * -0x10);
    if (cVar5 == '\0') {
      iVar9 = 0;
      goto LAB_100e048c;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 3);
  iVar9 = 1;
LAB_100e048c:
  uVar10 = 0;
  if (iVar9 != 0) {
    local_50[extraout_w15 * -4] = iVar9;
    iVar9 = 3;
    uVar8 = 0;
    do {
      iVar1 = uVar8 * 8;
      iVar3 = iVar6 + uVar8 * 4;
      cVar5 = (&DAT_101941a4)[iVar1];
      pcVar2 = (char *)(iVar3 + 0x5c);
      *pcVar2 = cVar5;
      if (cVar5 == -1) {
        uVar7 = FUN_100e00f0(iVar6,iVar9,(&DAT_101941a0)[uVar8 * 2],0);
        if ((uVar7 & 1) != 0) {
          *pcVar2 = (char)iVar9;
          iVar9 = iVar9 + 1;
          goto LAB_100e04e8;
        }
LAB_100e0618:
        uVar10 = 0;
        goto LAB_100e05a8;
      }
LAB_100e04e8:
      cVar5 = (&DAT_101941a5)[iVar1];
      pcVar2 = (char *)(iVar3 + 0x5d);
      *pcVar2 = cVar5;
      if (cVar5 == -1) {
        uVar7 = FUN_100e00f0(iVar6,iVar9,(&DAT_101941a0)[uVar8 * 2],8);
        if ((uVar7 & 1) == 0) goto LAB_100e0618;
        *pcVar2 = (char)iVar9;
        iVar9 = iVar9 + 1;
      }
      pcVar2 = (char *)(iVar6 + uVar8 * 4 + 0x5e);
      cVar5 = (&DAT_101941a6)[iVar1];
      *pcVar2 = cVar5;
      if (cVar5 == -1) {
        uVar7 = FUN_100e00f0(iVar6,iVar9,(&DAT_101941a0)[uVar8 * 2],0x10);
        if ((uVar7 & 1) == 0) goto LAB_100e0618;
        *pcVar2 = (char)iVar9;
        iVar9 = iVar9 + 1;
      }
      pcVar2 = (char *)(iVar6 + uVar8 * 4 + 0x5f);
      cVar5 = (&DAT_101941a7)[uVar8 * 8];
      *pcVar2 = cVar5;
      if (cVar5 == -1) {
        uVar7 = FUN_100e00f0(iVar6,iVar9,(&DAT_101941a0)[uVar8 * 2],0x18);
        if ((uVar7 & 1) == 0) goto LAB_100e0618;
        *pcVar2 = (char)iVar9;
        iVar9 = iVar9 + 1;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 0xe);
    uVar10 = local_50[extraout_w15 * -4];
  }
LAB_100e05a8:
  if ((*(int *)(*(int *)(iVar6 + 0x1c) + 0xff) == -0x3333333d) &&
     (*(int *)(*(int *)(iVar6 + 0x1c) + 0x103) == -0x3333333d)) {
    *(int *)(iVar6 + 0x1cf1c) = *(int *)(iVar6 + 0x1cf1c) + 1;
  }
  return uVar10;
}

