/*
 * FUN_1003fde8 at 1003fde8
 * undefined FUN_1003fde8(void)
 * Address ranges: 1003fde8-10040193
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003fde8(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iVar6;
  byte bVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  ulonglong uVar13;
  undefined1 extraout_w9;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int extraout_w12;
  uint uVar14;
  undefined8 uVar15;
  undefined1 auStack_58 [4];
  undefined8 local_54;
  undefined8 uStack_4c;
  
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar9 = (*extraout_w11)(uVar8,param_2);
  uVar8 = (*pcVar5)();
  iVar10 = (*extraout_w11_00)(uVar8,param_2);
  uVar14 = *(uint *)(iVar10 + 0x18);
  if (*(uint *)(iVar10 + 0x18) <= param_3) {
    uVar14 = param_3;
  }
  uVar3 = *(uint *)(iVar10 + 0x1c);
  if (param_4 <= *(uint *)(iVar10 + 0x1c)) {
    uVar3 = param_4;
  }
  if (uVar14 < uVar3) {
    iVar10 = *(int *)(param_1 + 0x2a10);
    iVar12 = *(int *)(iVar9 + 0x10);
    uVar13 = FUN_10028748(iVar9);
    if (((uVar13 & 1) == 0) ||
       ((((*(int *)(&DAT_100a3cb0 + *(int *)(iVar9 + 0x5c) * 4) == *(int *)(iVar9 + 8) &&
          (*(int *)(iVar9 + 0x60) == 0)) && (*(char *)(iVar9 + 0x7d) == '\0')) &&
        ((iVar10 == 0 || (extraout_w12 != 0)))))) {
      *(int *)(param_1 + 0x2c80) = 0;
      *(undefined1 *)(param_1 + 0x32d0) = 1;
      puVar1 = (uint *)(param_1 + 0x29e0);
      uStack_4c = 0;
      local_54 = 0;
      *puVar1 = *puVar1 | 0x80;
      uVar13 = FUN_10020358(param_1,1,param_2,0xff,0,0,auStack_58,1,extraout_w9);
      if ((uVar13 & 1) != 0) {
        uVar13 = local_54 & 0xffffffff;
        uVar14 = param_4 - param_3;
        iVar2 = *(int *)(param_1 + 0x318) + param_3;
        if (uVar14 != 0) {
          iVar6 = local_54._4_4_;
          do {
            uVar3 = *(int *)(iVar9 + 0x28) << 2;
            if (iVar12 != 5) {
              uVar3 = *(int *)(iVar9 + 0x28) << 1;
            }
            if (uVar14 <= uVar3) {
              uVar3 = uVar14;
            }
            FUN_10088200(uVar13,iVar2,uVar3);
            uVar13 = (ulonglong)(uint)(iVar6 + (int)uVar13);
            iVar2 = uVar3 + iVar2;
            uVar14 = uVar14 - uVar3;
          } while (uVar14 != 0);
        }
        if ((param_3 != *(uint *)(iVar9 + 0x18)) || (uVar15 = 0, param_4 != *(uint *)(iVar9 + 0x1c))
           ) {
          uVar15 = 1;
        }
        uVar8 = *(undefined4 *)(iVar9 + 0x2c);
        uVar4 = *(undefined4 *)(iVar9 + 0x28);
        uVar11 = (*pcVar5)();
        iVar12 = (*extraout_w11_01)(uVar11,param_2);
        iVar9 = *(int *)(iVar12 + 0x68);
        if ((iVar9 != 0) &&
           (iVar9 = iVar9 + -1, *(int *)(iVar12 + 0x68) = iVar9,
           *(int *)(iVar12 + 100) == 0 && iVar9 == 0)) {
          bVar7 = FUN_1001f830(*(undefined4 *)(param_1 + 0x32dc),param_2,uVar15,0,0,uVar4,uVar8,0);
          *(byte *)(iVar12 + 0x82) = bVar7 | *(byte *)(iVar12 + 0x82) & 0xfc;
        }
        FUN_1001f490(*(undefined4 *)(param_1 + 0x32dc),param_2,uVar15,0);
      }
      *puVar1 = *puVar1 & 0x7f;
      *(int *)(param_1 + 0x2c80) = iVar10;
      *(undefined1 *)(param_1 + 0x32d0) = 1;
    }
  }
  return;
}

