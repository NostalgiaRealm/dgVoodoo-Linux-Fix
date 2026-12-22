/*
 * FUN_100026e0 at 100026e0
 * undefined FUN_100026e0(void)
 * Address ranges: 100026e0-100028d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100026e0(int param_1)

{
  uint *puVar1;
  uint uVar2;
  byte *pbVar3;
  code *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  char cVar9;
  ulonglong uVar10;
  undefined1 auVar11 [16];
  
  FUN_10002660(param_1);
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = (uint *)(param_1 + 0x93c);
  uVar6 = (*puVar1 & 0xaaaaaaaa) >> 1 | (*puVar1 & 0x55555555) << 1;
  uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
  uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
  uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
  uVar7 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
  uVar6 = (uint)uVar7;
  if ((1 - (uVar6 >> 5) & 0xff) != 0) {
    pbVar3 = (byte *)(((int)uVar6 >> 3) + (int)puVar1);
    uVar10 = 0;
    *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
    do {
      auVar11 = (*pcVar4)(*(undefined4 *)(param_1 + 0x14),uVar7,
                          *(int *)(param_1 + 0x9cc) + (int)uVar7 * 0x40);
      (*extraout_w11)(auVar11._0_8_ & 0xffffffff,auVar11._8_8_ & 0xffffffff);
      while( true ) {
        uVar6 = puVar1[(int)(uVar10 >> 5)];
        uVar6 = (uVar6 & 0xaaaaaaaa) >> 1 | (uVar6 & 0x55555555) << 1;
        uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
        uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        uVar6 = (uint)LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
        if ((1 - (uVar6 >> 5) & 0xff) != 0) break;
        uVar6 = (int)uVar10 + 0x20;
        uVar10 = (ulonglong)uVar6;
        if (0xd < uVar6) goto LAB_100027f4;
      }
      pbVar3 = (byte *)(((int)uVar6 >> 3) + (int)(puVar1 + (int)(uVar10 >> 5)));
      uVar2 = (int)uVar10 + uVar6;
      uVar7 = (ulonglong)uVar2;
      *pbVar3 = *pbVar3 & ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
    } while (uVar2 != 0xffffffff);
  }
LAB_100027f4:
  if (*(char *)(param_1 + 0x932) != '\0') {
    puVar8 = (undefined4 *)(param_1 + 0x210);
    uVar5 = (*pcVar4)();
    (*extraout_w11_00)(uVar5,*puVar8);
    *(char *)(param_1 + 0x932) = '\0';
  }
  if (((*(char *)(param_1 + 0x225) == '\0') && (*(char *)(param_1 + 0x228) == '\0')) ||
     (*(char *)(param_1 + 0x227) == '\0')) {
    cVar9 = '\0';
  }
  else {
    cVar9 = '\x01';
  }
  if (cVar9 != *(char *)(param_1 + 0x226)) {
    uVar5 = (*pcVar4)();
    (*extraout_w11_01)(uVar5,cVar9);
    *(char *)(param_1 + 0x226) = cVar9;
  }
  return;
}

