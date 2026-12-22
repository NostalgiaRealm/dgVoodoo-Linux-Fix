/*
 * FUN_1007ca60 at 1007ca60
 * undefined FUN_1007ca60(void)
 * Address ranges: 1007ca60-1007ceaf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1007ca60(undefined4 param_1,int *param_2)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *extraout_w8;
  int iVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar13;
  
  iVar9 = FUN_1009ec20(0x17744);
  puVar4 = (undefined4 *)(iVar9 + 0x43U & 0xffffffc0);
  puVar4[-1] = iVar9;
  uVar13 = (uint)puVar4 | 0x18;
  puVar4[2] = 0;
  *(undefined2 *)(puVar4 + 3) = 0;
  puVar4[4] = 0;
  *puVar4 = &PTR_FUN_100c0ea0;
  iVar9 = 0x10;
  do {
    iVar9 = iVar9 + -1;
    FUN_10076620(uVar13);
    uVar13 = uVar13 + 0x28;
  } while (iVar9 != 0);
  puVar4[0xa6] = param_1;
  *(undefined8 *)(puVar4 + 0xa7) = 0;
  *(undefined8 *)(puVar4 + 0xa9) = 0;
  *(undefined8 *)(puVar4 + 0xab) = 0;
  *(undefined8 *)(puVar4 + 0xad) = 0;
  *(undefined8 *)(puVar4 + 0xaf) = 0;
  *(undefined8 *)(puVar4 + 0xb1) = 0;
  *(undefined8 *)(puVar4 + 0xb3) = 0;
  puVar4[0xb5] = 0x10000;
  *(undefined1 *)(puVar4 + 0xb6) = 0;
  iVar9 = 8;
  puVar11 = puVar4 + 0xb7;
  do {
    *(undefined8 *)(puVar11 + 1) = 0;
    puVar11[3] = 0;
    iVar9 = iVar9 + -1;
    puVar11 = puVar11 + 0xe;
  } while (iVar9 != 0);
  puVar4[0x127] = 0;
  *(undefined8 *)(puVar4 + 0x12e) = 0;
  *(undefined8 *)(puVar4 + 0x130) = 0;
  *(undefined8 *)(puVar4 + 0x132) = 0;
  puVar4[0x138] = 0;
  *(undefined1 *)(puVar4 + 0x139) = 0;
  puVar4[0x13a] = &PTR_s_DGD3D12ROOT_100ca170;
  iVar9 = 0x10;
  *(undefined8 *)(puVar4 + 0x13b) = 0;
  *(undefined8 *)(puVar4 + 0x13d) = 0;
  *(undefined8 *)(puVar4 + 0x140) = 0;
  *(undefined8 *)(puVar4 + 0x12a) = 0;
  *(undefined8 *)(puVar4 + 0x128) = 0;
  *(undefined8 *)(puVar4 + 300) = 0;
  *(undefined8 *)(puVar4 + 0x136) = 0;
  *(undefined8 *)(puVar4 + 0x134) = 0;
  puVar11 = puVar4 + 0x148;
  do {
    *puVar11 = 0;
    puVar11[2] = 0xc000;
    puVar11[4] = 0;
    *(undefined1 *)((int)puVar11 + 0x15) = 0;
    iVar9 = iVar9 + -1;
    puVar11 = puVar11 + 6;
  } while (iVar9 != 0);
  puVar4[0x1a8] = 0;
  puVar4[0x144] = puVar4;
  piVar1 = puVar4 + 0x145;
  puVar2 = puVar4 + 0x146;
  piVar1[0] = 0;
  piVar1[1] = 0;
  puVar3 = puVar4 + 0x147;
  puVar11 = puVar4 + 0x1b0;
  *puVar3 = 0;
  *puVar4 = &PTR_FUN_100c0ee8;
  puVar4[0x142] = &PTR_FUN_100c0fc4;
  puVar4[0x143] = &PTR_FUN_100c0f30;
  iVar9 = 0x10;
  do {
    iVar9 = iVar9 + -1;
    FUN_10084a50(puVar11);
    puVar11 = puVar11 + 0x5c0;
  } while (iVar9 != 0);
  uVar10 = FUN_10082e00();
  puVar4[0x5db0] = uVar10;
  cVar8 = FUN_100768e8(puVar4);
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (cVar8 != '\0') {
    iVar9 = (*(code *)PTR_FUN_100c90e0)(puVar4[0xae],s_D3D12SerializeRootSignature_100c3a00);
    puVar4[0x1a8] = iVar9;
    if (iVar9 != 0) {
      *(undefined1 *)((int)puVar4 + 0x2d6) = 0;
      if (param_2 != (int *)0x0) {
        FUN_1009ed30(*piVar1);
        *piVar1 = 0;
        *puVar2 = 0;
        *puVar3 = 0;
        if (param_2[1] != 0) {
          uVar13 = 0;
          do {
            uVar5 = *puVar3;
            iVar9 = *param_2;
            if (*puVar2 == uVar5) {
              uVar6 = uVar5 << 1;
              if (uVar5 == 0) {
                uVar6 = 0x10;
              }
              iVar12 = uVar6 * 4;
              if (uVar6 >> 0x1e != 0) {
                iVar12 = -1;
              }
              iVar12 = FUN_1009ed10(iVar12);
              if (iVar12 != 0) {
                FUN_1009f000(iVar12,*piVar1,((ulonglong)*puVar3 & 0x3fffffff) << 2);
                FUN_1009ed30(*piVar1);
                *piVar1 = iVar12;
                *puVar3 = uVar6;
                goto LAB_1007cda0;
              }
            }
            else {
LAB_1007cda0:
              *(undefined4 *)(*piVar1 + *puVar2 * 4) = *(undefined4 *)(iVar9 + uVar13 * 4);
              *puVar2 = *puVar2 + 1;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < (uint)param_2[1]);
        }
      }
      cVar8 = '\x01';
      uVar13 = 0;
      if (*puVar2 == 0) {
        return puVar4;
      }
      do {
        if (cVar8 == '\0') goto LAB_1007ce54;
        uVar10 = (*pcVar7)();
        cVar8 = (*extraout_w11)(uVar10,*extraout_w8,puVar4 + 0x143);
        uVar13 = uVar13 + 1;
      } while (uVar13 < *puVar2);
      if (cVar8 != '\0') {
        return puVar4;
      }
    }
LAB_1007ce54:
    FUN_10076c80(puVar4);
  }
  (*pcVar7)();
  (*extraout_w11_00)(puVar4,0);
  FUN_1009eef0(puVar4[-1]);
  return (undefined4 *)0x0;
}

