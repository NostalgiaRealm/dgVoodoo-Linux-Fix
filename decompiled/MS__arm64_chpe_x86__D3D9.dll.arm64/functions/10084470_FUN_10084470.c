/*
 * FUN_10084470 at 10084470
 * undefined FUN_10084470(void)
 * Address ranges: 10084470-1008472f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10084470(int param_1,uint param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  code *extraout_w11;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_2 < 10) {
LAB_100844b0:
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1,0);
LAB_100844dc:
    uVar2 = param_2 - 10;
    if (uVar2 < 0x100) {
      uVar6 = *param_3;
      uVar5 = param_3[3];
      uVar4 = param_3[2];
      iVar3 = param_1 + (param_2 + 0x1cd) * 0x40;
      *(undefined8 *)(iVar3 + 0x98) = param_3[1];
      *(undefined8 *)(iVar3 + 0x90) = uVar6;
      *(undefined8 *)(iVar3 + 0xa8) = uVar5;
      *(undefined8 *)(iVar3 + 0xa0) = uVar4;
      uVar6 = param_3[4];
      uVar5 = param_3[7];
      uVar4 = param_3[6];
      *(undefined8 *)(iVar3 + 0xb8) = param_3[5];
      *(undefined8 *)(iVar3 + 0xb0) = uVar6;
      *(undefined8 *)(iVar3 + 200) = uVar5;
      *(undefined8 *)(iVar3 + 0xc0) = uVar4;
      iVar3 = param_1 + (uVar2 >> 5) * 4;
      *(undefined1 *)(param_1 + 0xf672) = 1;
      *(uint *)(iVar3 + 0xf674) = 1 << (ulonglong)(uVar2 & 0x1f) | *(uint *)(iVar3 + 0xf674);
      if (uVar2 != 0) {
        return;
      }
      uVar6 = *param_3;
      uVar5 = param_3[3];
      uVar4 = param_3[2];
      *(undefined8 *)(param_1 + 0x6a08) = param_3[1];
      *(undefined8 *)(param_1 + 0x6a00) = uVar6;
      *(undefined8 *)(param_1 + 0x6a18) = uVar5;
      *(undefined8 *)(param_1 + 0x6a10) = uVar4;
      uVar6 = param_3[4];
      uVar5 = param_3[7];
      uVar4 = param_3[6];
      *(undefined8 *)(param_1 + 0x6a28) = param_3[5];
      *(undefined8 *)(param_1 + 0x6a20) = uVar6;
      *(undefined8 *)(param_1 + 0x6a38) = uVar5;
      *(undefined8 *)(param_1 + 0x6a30) = uVar4;
      *(undefined1 *)(param_1 + 0xf671) = 1;
      return;
    }
  }
  else if (9 < (int)param_2) {
    if ((int)param_2 < 0x10a) goto LAB_100844b0;
    goto LAB_100844dc;
  }
  switch(param_2) {
  case 0:
    uVar6 = *param_3;
    uVar5 = param_3[3];
    uVar4 = param_3[2];
    *(undefined8 *)(param_1 + 0x758c) = param_3[1];
    *(undefined8 *)(param_1 + 0x7584) = uVar6;
    *(undefined8 *)(param_1 + 0x759c) = uVar5;
    *(undefined8 *)(param_1 + 0x7594) = uVar4;
    uVar6 = param_3[4];
    uVar5 = param_3[7];
    uVar4 = param_3[6];
    *(undefined8 *)(param_1 + 0x75ac) = param_3[5];
    *(undefined8 *)(param_1 + 0x75a4) = uVar6;
    *(undefined8 *)(param_1 + 0x75bc) = uVar5;
    *(undefined8 *)(param_1 + 0x75b4) = uVar4;
    uVar6 = *param_3;
    uVar5 = param_3[3];
    uVar4 = param_3[2];
    *(undefined8 *)(param_1 + 0x6a88) = param_3[1];
    *(undefined8 *)(param_1 + 0x6a80) = uVar6;
    *(undefined8 *)(param_1 + 0x6a98) = uVar5;
    *(undefined8 *)(param_1 + 0x6a90) = uVar4;
    uVar6 = param_3[4];
    uVar5 = param_3[7];
    uVar4 = param_3[6];
    *(undefined8 *)(param_1 + 0x6aa8) = param_3[5];
    *(undefined8 *)(param_1 + 0x6aa0) = uVar6;
    *(undefined8 *)(param_1 + 0x6ab8) = uVar5;
    *(undefined8 *)(param_1 + 0x6ab0) = uVar4;
    FUN_1003ba20((undefined8 *)(param_1 + 0x7584),param_1 + 0x6b00,0);
    *(undefined4 *)(param_1 + 0x6ac0) = *(undefined4 *)(param_1 + 0x6b00);
    *(undefined4 *)(param_1 + 0x6ac4) = *(undefined4 *)(param_1 + 0x6b10);
    *(undefined4 *)(param_1 + 0x6ac8) = *(undefined4 *)(param_1 + 0x6b20);
    *(undefined4 *)(param_1 + 0x6acc) = *(undefined4 *)(param_1 + 0x6b30);
    *(undefined4 *)(param_1 + 0x6ad0) = *(undefined4 *)(param_1 + 0x6b04);
    *(undefined4 *)(param_1 + 0x6ad4) = *(undefined4 *)(param_1 + 0x6b14);
    *(undefined4 *)(param_1 + 0x6ad8) = *(undefined4 *)(param_1 + 0x6b24);
    *(undefined4 *)(param_1 + 0x6adc) = *(undefined4 *)(param_1 + 0x6b34);
    *(undefined4 *)(param_1 + 0x6ae0) = *(undefined4 *)(param_1 + 0x6b08);
    *(undefined4 *)(param_1 + 0x6ae4) = *(undefined4 *)(param_1 + 0x6b18);
    *(undefined4 *)(param_1 + 0x6ae8) = *(undefined4 *)(param_1 + 0x6b28);
    *(undefined4 *)(param_1 + 0x6aec) = *(undefined4 *)(param_1 + 0x6b38);
    *(undefined4 *)(param_1 + 0x6af0) = *(undefined4 *)(param_1 + 0x6b0c);
    *(undefined4 *)(param_1 + 0x6af4) = *(undefined4 *)(param_1 + 0x6b1c);
    *(undefined4 *)(param_1 + 0x6af8) = *(undefined4 *)(param_1 + 0x6b2c);
    *(undefined4 *)(param_1 + 0x6afc) = *(undefined4 *)(param_1 + 0x6b3c);
    *(undefined1 *)(param_1 + 0xf671) = 1;
    *(undefined1 *)(param_1 + 0xf673) = 1;
    return;
  case 1:
    uVar6 = *param_3;
    uVar5 = param_3[3];
    uVar4 = param_3[2];
    *(undefined8 *)(param_1 + 0x75cc) = param_3[1];
    *(undefined8 *)(param_1 + 0x75c4) = uVar6;
    *(undefined8 *)(param_1 + 0x75dc) = uVar5;
    *(undefined8 *)(param_1 + 0x75d4) = uVar4;
    uVar6 = param_3[4];
    uVar5 = param_3[7];
    uVar4 = param_3[6];
    *(undefined8 *)(param_1 + 0x75ec) = param_3[5];
    *(undefined8 *)(param_1 + 0x75e4) = uVar6;
    *(undefined8 *)(param_1 + 0x75fc) = uVar5;
    *(undefined8 *)(param_1 + 0x75f4) = uVar4;
    uVar6 = *param_3;
    uVar5 = param_3[3];
    uVar4 = param_3[2];
    *(undefined8 *)(param_1 + 0x6b48) = param_3[1];
    *(undefined8 *)(param_1 + 0x6b40) = uVar6;
    *(undefined8 *)(param_1 + 0x6b58) = uVar5;
    *(undefined8 *)(param_1 + 0x6b50) = uVar4;
    uVar6 = param_3[4];
    uVar5 = param_3[7];
    uVar4 = param_3[6];
    *(undefined8 *)(param_1 + 0x6b68) = param_3[5];
    *(undefined8 *)(param_1 + 0x6b60) = uVar6;
    *(undefined8 *)(param_1 + 0x6b78) = uVar5;
    *(undefined8 *)(param_1 + 0x6b70) = uVar4;
    *(undefined1 *)(param_1 + 0xf671) = 1;
    *(undefined1 *)(param_1 + 0xf673) = 1;
    return;
  case 2:
    iVar3 = 0x6bf0;
    break;
  case 3:
    iVar3 = 0x6c30;
    break;
  case 4:
    iVar3 = 0x6c70;
    break;
  case 5:
    iVar3 = 0x6cb0;
    break;
  case 6:
    iVar3 = 0x6cf0;
    break;
  case 7:
    iVar3 = 0x6d30;
    break;
  case 8:
    iVar3 = 0x6d70;
    break;
  case 9:
    iVar3 = 0x6db0;
    break;
  default:
    goto switchD_10084578_default;
  }
  uVar6 = *param_3;
  uVar5 = param_3[3];
  uVar4 = param_3[2];
  puVar1 = (undefined8 *)(param_1 + iVar3);
  puVar1[1] = param_3[1];
  *puVar1 = uVar6;
  puVar1[3] = uVar5;
  puVar1[2] = uVar4;
  uVar6 = param_3[4];
  uVar5 = param_3[7];
  uVar4 = param_3[6];
  puVar1[5] = param_3[5];
  puVar1[4] = uVar6;
  puVar1[7] = uVar5;
  puVar1[6] = uVar4;
  *(undefined1 *)(param_1 + 0xf671) = 1;
switchD_10084578_default:
  return;
}

