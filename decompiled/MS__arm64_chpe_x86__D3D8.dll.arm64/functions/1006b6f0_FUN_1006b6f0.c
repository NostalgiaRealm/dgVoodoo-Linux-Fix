/*
 * FUN_1006b6f0 at 1006b6f0
 * undefined FUN_1006b6f0(void)
 * Address ranges: 1006b6f0-1006b9af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006b6f0(int param_1,uint param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  code *extraout_w11;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_2 < 10) {
LAB_1006b730:
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1,0);
LAB_1006b75c:
    uVar2 = param_2 - 10;
    if (uVar2 < 0x100) {
      iVar3 = param_1 + uVar2 * 0x40;
      uVar6 = *param_3;
      uVar5 = param_3[3];
      uVar4 = param_3[2];
      *(undefined8 *)(iVar3 + 0x596c) = param_3[1];
      *(undefined8 *)(iVar3 + 0x5964) = uVar6;
      *(undefined8 *)(iVar3 + 0x597c) = uVar5;
      *(undefined8 *)(iVar3 + 0x5974) = uVar4;
      uVar6 = param_3[4];
      uVar5 = param_3[7];
      uVar4 = param_3[6];
      *(undefined8 *)(iVar3 + 0x598c) = param_3[5];
      *(undefined8 *)(iVar3 + 0x5984) = uVar6;
      *(undefined8 *)(iVar3 + 0x599c) = uVar5;
      *(undefined8 *)(iVar3 + 0x5994) = uVar4;
      iVar3 = param_1 + (uVar2 >> 5) * 4;
      *(undefined1 *)(param_1 + 0xd982) = 1;
      *(uint *)(iVar3 + 0xd984) = 1 << (ulonglong)(uVar2 & 0x1f) | *(uint *)(iVar3 + 0xd984);
      if (uVar2 != 0) {
        return;
      }
      uVar6 = *param_3;
      uVar5 = param_3[3];
      uVar4 = param_3[2];
      *(undefined8 *)(param_1 + 0x4d98) = param_3[1];
      *(undefined8 *)(param_1 + 0x4d90) = uVar6;
      *(undefined8 *)(param_1 + 0x4da8) = uVar5;
      *(undefined8 *)(param_1 + 0x4da0) = uVar4;
      uVar6 = param_3[4];
      uVar5 = param_3[7];
      uVar4 = param_3[6];
      *(undefined8 *)(param_1 + 0x4db8) = param_3[5];
      *(undefined8 *)(param_1 + 0x4db0) = uVar6;
      *(undefined8 *)(param_1 + 0x4dc8) = uVar5;
      *(undefined8 *)(param_1 + 0x4dc0) = uVar4;
      *(undefined1 *)(param_1 + 0xd981) = 1;
      return;
    }
  }
  else if (9 < (int)param_2) {
    if ((int)param_2 < 0x10a) goto LAB_1006b730;
    goto LAB_1006b75c;
  }
  switch(param_2) {
  case 0:
    uVar6 = *param_3;
    uVar5 = param_3[3];
    uVar4 = param_3[2];
    *(undefined8 *)(param_1 + 0x589c) = param_3[1];
    *(undefined8 *)(param_1 + 0x5894) = uVar6;
    *(undefined8 *)(param_1 + 0x58ac) = uVar5;
    *(undefined8 *)(param_1 + 0x58a4) = uVar4;
    uVar6 = param_3[4];
    uVar5 = param_3[7];
    uVar4 = param_3[6];
    *(undefined8 *)(&DAT_000058bc + param_1) = param_3[5];
    *(undefined8 *)(param_1 + 0x58b4) = uVar6;
    *(undefined8 *)(param_1 + 0x58cc) = uVar5;
    *(undefined8 *)(param_1 + 0x58c4) = uVar4;
    uVar6 = *param_3;
    uVar5 = param_3[3];
    uVar4 = param_3[2];
    *(undefined8 *)(param_1 + 0x4e18) = param_3[1];
    *(undefined8 *)(param_1 + 0x4e10) = uVar6;
    *(undefined8 *)(param_1 + 0x4e28) = uVar5;
    *(undefined8 *)(param_1 + 20000) = uVar4;
    uVar6 = param_3[4];
    uVar5 = param_3[7];
    uVar4 = param_3[6];
    *(undefined8 *)(param_1 + 0x4e38) = param_3[5];
    *(undefined8 *)(param_1 + 0x4e30) = uVar6;
    *(undefined8 *)(param_1 + 0x4e48) = uVar5;
    *(undefined8 *)(param_1 + 0x4e40) = uVar4;
    FUN_100323a8((undefined8 *)(param_1 + 0x5894),param_1 + 0x4e90,0);
    *(undefined4 *)(param_1 + 0x4e50) = *(undefined4 *)(param_1 + 0x4e90);
    *(undefined4 *)(param_1 + 0x4e54) = *(undefined4 *)(param_1 + 0x4ea0);
    *(undefined4 *)(param_1 + 0x4e58) = *(undefined4 *)(param_1 + 0x4eb0);
    *(undefined4 *)(param_1 + 0x4e5c) = *(undefined4 *)(param_1 + 0x4ec0);
    *(undefined4 *)(param_1 + 0x4e60) = *(undefined4 *)(param_1 + 0x4e94);
    *(undefined4 *)(param_1 + 0x4e64) = *(undefined4 *)(param_1 + 0x4ea4);
    *(undefined4 *)(param_1 + 0x4e68) = *(undefined4 *)(param_1 + 0x4eb4);
    *(undefined4 *)(param_1 + 0x4e6c) = *(undefined4 *)(param_1 + 0x4ec4);
    *(undefined4 *)(param_1 + 0x4e70) = *(undefined4 *)(param_1 + 0x4e98);
    *(undefined4 *)(param_1 + 0x4e74) = *(undefined4 *)(param_1 + 0x4ea8);
    *(undefined4 *)(param_1 + 0x4e78) = *(undefined4 *)(param_1 + 0x4eb8);
    *(undefined4 *)(param_1 + 0x4e7c) = *(undefined4 *)(param_1 + 0x4ec8);
    *(undefined4 *)(param_1 + 0x4e80) = *(undefined4 *)(param_1 + 0x4e9c);
    *(undefined4 *)(param_1 + 0x4e84) = *(undefined4 *)(param_1 + 0x4eac);
    *(undefined4 *)(param_1 + 0x4e88) = *(undefined4 *)(param_1 + 0x4ebc);
    *(undefined4 *)(param_1 + 0x4e8c) = *(undefined4 *)(param_1 + 0x4ecc);
    *(undefined1 *)(param_1 + 0xd981) = 1;
    *(undefined1 *)(param_1 + 0xd983) = 1;
    return;
  case 1:
    uVar6 = *param_3;
    uVar5 = param_3[3];
    uVar4 = param_3[2];
    *(undefined8 *)(param_1 + 0x58dc) = param_3[1];
    *(undefined8 *)(param_1 + 0x58d4) = uVar6;
    *(undefined8 *)(param_1 + 0x58ec) = uVar5;
    *(undefined8 *)(&DAT_000058e4 + param_1) = uVar4;
    uVar6 = param_3[4];
    uVar5 = param_3[7];
    uVar4 = param_3[6];
    *(undefined8 *)(param_1 + 0x58fc) = param_3[5];
    *(undefined8 *)(param_1 + 0x58f4) = uVar6;
    *(undefined8 *)(param_1 + 0x590c) = uVar5;
    *(undefined8 *)(param_1 + 0x5904) = uVar4;
    uVar6 = *param_3;
    uVar5 = param_3[3];
    uVar4 = param_3[2];
    *(undefined8 *)(param_1 + 0x4ed8) = param_3[1];
    *(undefined8 *)(param_1 + 0x4ed0) = uVar6;
    *(undefined8 *)(param_1 + 0x4ee8) = uVar5;
    *(undefined8 *)(param_1 + 0x4ee0) = uVar4;
    uVar6 = param_3[4];
    uVar5 = param_3[7];
    uVar4 = param_3[6];
    *(undefined8 *)(param_1 + 0x4ef8) = param_3[5];
    *(undefined8 *)(param_1 + 0x4ef0) = uVar6;
    *(undefined8 *)(param_1 + 0x4f08) = uVar5;
    *(undefined8 *)(param_1 + 0x4f00) = uVar4;
    *(undefined1 *)(param_1 + 0xd981) = 1;
    *(undefined1 *)(param_1 + 0xd983) = 1;
    return;
  case 2:
    iVar3 = 0x4f80;
    break;
  case 3:
    iVar3 = 0x4fc0;
    break;
  case 4:
    puVar1 = (undefined8 *)(param_1 + 0x5000);
    goto LAB_1006b980;
  case 5:
    iVar3 = 0x5040;
    break;
  case 6:
    iVar3 = 0x5080;
    break;
  case 7:
    iVar3 = 0x50c0;
    break;
  case 8:
    iVar3 = 0x5100;
    break;
  case 9:
    iVar3 = 0x5140;
    break;
  default:
    goto switchD_1006b7f8_default;
  }
  puVar1 = (undefined8 *)(param_1 + iVar3);
LAB_1006b980:
  uVar6 = *param_3;
  uVar5 = param_3[3];
  uVar4 = param_3[2];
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
  *(undefined1 *)(param_1 + 0xd981) = 1;
switchD_1006b7f8_default:
  return;
}

