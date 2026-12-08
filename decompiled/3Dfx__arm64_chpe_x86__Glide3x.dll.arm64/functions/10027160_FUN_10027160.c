/*
 * FUN_10027160 at 10027160
 * undefined FUN_10027160(void)
 * Address ranges: 10027160-1002729b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_10027160(int *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  int *unaff_w20;
  
  uVar1 = param_1[1];
  if (0x12 < uVar1 - 0x17) {
    return;
  }
  iVar2 = *param_1;
  puVar5 = (undefined4 *)(uVar1 - 0x17);
  switch(uVar1) {
  case 0x17:
  case 0x1e:
  case 0x21:
    if (0x21 < uVar1) {
      return;
    }
    pbVar4 = &BYTE_100272b0;
    pbVar3 = &BYTE_100272b0 + *(char *)(uVar1 + 0x10027299) * 4;
switchD_1002722c_switchD:
    switch(pbVar3) {
    case (byte *)0x100271b0:
      goto switchD_1002722c_caseD_100271b0;
    case (byte *)0x1002722c:
      goto switchD_1002722c_switchD;
    case (byte *)0x10027230:
      puVar5 = (undefined4 *)(iVar2 + 0x2bf8);
      pbVar3 = (byte *)0x2c28;
      break;
    case (byte *)0x10027240:
      puVar5 = (undefined4 *)(iVar2 + 0x2bfc);
      pbVar3 = (byte *)0x2c2c;
      break;
    case (byte *)0x10027250:
      puVar5 = (undefined4 *)(iVar2 + 0x2c00);
      pbVar3 = (byte *)0x2c30;
      break;
    case (byte *)0x10027274:
      goto switchD_1002722c_caseD_10027274;
    case (byte *)0x10027290:
      goto switchD_10027198_caseD_18;
    case (byte *)0x100272a4:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x100272bc:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x1002742c:
      FUN_1000e8d0(param_1,*pbVar3);
      return;
    }
    break;
  default:
    goto switchD_10027198_caseD_18;
  case 0x1d:
    pbVar4 = (byte *)(iVar2 + 0x2c34);
    pbVar3 = *(byte **)(iVar2 + 0x2c04);
switchD_1002722c_caseD_100271b0:
    *(byte **)pbVar4 = pbVar3;
    *(undefined4 *)(iVar2 + 0x2c38) = *(undefined4 *)(iVar2 + 0x2c08);
    *(undefined8 *)(iVar2 + 0x2c40) = *(undefined8 *)(iVar2 + 0x2c10);
    *(undefined4 *)(iVar2 + 0x2c48) = *(undefined4 *)(iVar2 + 0x2c18);
    puVar5 = (undefined4 *)(iVar2 + 0x2c1c);
    pbVar3 = (byte *)0x2c4c;
    break;
  case 0x29:
    param_1 = (int *)(iVar2 + 0x3f50);
    param_3 = 0;
    param_2 = 0;
    unaff_w20 = param_1;
switchD_1002722c_caseD_10027274:
    FUN_1002e4d0(param_1,param_2,param_3);
    FUN_1000dc58(unaff_w20);
    *(undefined1 *)(iVar2 + 0x32d0) = 1;
    goto switchD_10027198_caseD_18;
  }
  *(undefined4 *)(pbVar3 + iVar2) = *puVar5;
switchD_10027198_caseD_18:
  return;
}

