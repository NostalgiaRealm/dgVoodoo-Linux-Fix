/*
 * FUN_18020d9b0 at 18020d9b0
 * undefined FUN_18020d9b0(void)
 * Address ranges: 18020d9b0-18020db2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_18020d9b0(longlong param_1)

{
  longlong lVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  undefined *puVar6;
  char cVar7;
  short sVar8;
  char *pcVar9;
  ulonglong uVar10;
  code *extraout_x11;
  longlong lVar11;
  ulonglong uVar12;
  undefined1 auStack_148 [264];
  
  if ((DAT_180251aa4 & 1) == 0) {
    DAT_180251aa4 = DAT_180251aa4 | 1;
    uRam0000000180251808 = 0x50b943729bd05598;
    _DAT_180251800 = 0xbc2bdf056d99cbf4;
    DAT_180251810 = 0x446f;
  }
  if (*(ushort *)(param_1 + 0x58) >> 1 == 9) {
    uVar12 = 0;
    do {
      sVar5 = (&DAT_1802328c0)[uVar12];
      sVar8 = FUN_18021c6e8(*(undefined2 *)(*(longlong *)(param_1 + 0x60) + uVar12 * 2));
      puVar6 = __hybrid_os_arm64x_dispatch_icall;
      if ((&DAT_180251800)[uVar12] != (short)(sVar8 - sVar5)) {
        return 0;
      }
      uVar3 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar3;
    } while (uVar3 < 9);
    if (uVar3 == 9) {
      lVar11 = *(longlong *)(param_1 + 0x30);
      lVar1 = lVar11 + *(int *)(lVar11 + 0x3c);
      if (*(int *)(lVar1 + 0x8c) != 0) {
        uVar12 = 0;
        lVar1 = lVar11 + (ulonglong)*(uint *)(lVar1 + 0x88);
        uVar3 = *(uint *)(lVar1 + 0x20);
        if (*(int *)(lVar1 + 0x18) != 0) {
          do {
            uVar10 = 0;
            pcVar2 = (char *)(lVar11 + (ulonglong)*(uint *)(lVar11 + (ulonglong)uVar3 + uVar12 * 4))
            ;
            pcVar9 = pcVar2;
            if (*pcVar2 != '\0') {
              uVar10 = 0;
              do {
                pcVar9 = (char *)FUN_18021c6a8((longlong)pcVar2[uVar10]);
                auStack_148[uVar10] = (char)pcVar9;
                uVar10 = (ulonglong)((int)uVar10 + 1);
              } while (pcVar2[uVar10] != '\0');
            }
            (*(code *)puVar6)(pcVar9,uVar10);
            cVar7 = (*extraout_x11)(auStack_148);
            if (cVar7 != '\0') {
              return 1;
            }
            uVar4 = (int)uVar12 + 1;
            uVar12 = (ulonglong)uVar4;
          } while (uVar4 < *(uint *)(lVar1 + 0x18));
        }
      }
    }
  }
  return 0;
}

