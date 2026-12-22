/*
 * FUN_10055620 at 10055620
 * undefined FUN_10055620(void)
 * Address ranges: 10055620-10055757
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10055620(int param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *extraout_w11;
  double dVar4;
  float fVar5;
  undefined8 uVar6;
  
  if ((*(char *)(param_1 + 0x1755) != '\0') ||
     ((*(int *)(param_1 + 0x1530) != 0 && (*(char *)(*(int *)(param_1 + 0x1530) + 0xd4) != '\0'))))
  {
    puVar1 = (undefined8 *)(param_1 + 0x104);
    iVar2 = *(int *)(param_1 + 0x1530);
    if (iVar2 == 0) {
      *(undefined8 *)(param_1 + 0x10c) = 0;
      *puVar1 = 0;
      *(undefined8 *)(param_1 + 0x11c) = 0;
      *(undefined8 *)(param_1 + 0x114) = 0;
      *(undefined8 *)(param_1 + 300) = 0;
      *(undefined8 *)(param_1 + 0x124) = 0;
      *(undefined8 *)(param_1 + 0x13c) = 0;
      *(undefined8 *)(param_1 + 0x134) = 0;
      *(undefined8 *)(param_1 + 0x144) = 0;
    }
    else {
      uVar6 = *(undefined8 *)(iVar2 + 0x94);
      *(undefined8 *)(param_1 + 0x11c) = *(undefined8 *)(iVar2 + 0x9c);
      *(undefined8 *)(param_1 + 0x114) = uVar6;
      uVar6 = *(undefined8 *)(iVar2 + 0x84);
      *(undefined8 *)(param_1 + 0x10c) = *(undefined8 *)(iVar2 + 0x8c);
      *puVar1 = uVar6;
      uVar6 = *(undefined8 *)(iVar2 + 0xb4);
      *(undefined8 *)(param_1 + 0x13c) = *(undefined8 *)(iVar2 + 0xbc);
      *(undefined8 *)(param_1 + 0x134) = uVar6;
      uVar6 = *(undefined8 *)(iVar2 + 0xa4);
      *(undefined8 *)(param_1 + 300) = *(undefined8 *)(iVar2 + 0xac);
      *(undefined8 *)(param_1 + 0x124) = uVar6;
      fVar5 = *(float *)(iVar2 + 0xc4);
      *(float *)(param_1 + 0x144) = fVar5;
      dVar4 = (double)FUN_10089130(0x3f50624dd2f1a9fc,1.0 / (double)fVar5);
      *(float *)(param_1 + 0x148) = (float)dVar4;
      *(undefined1 *)(iVar2 + 0xd4) = 0;
    }
    uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar3,puVar1);
    *(undefined1 *)(param_1 + 0x1755) = 0;
  }
  return *(int *)(param_1 + 0x1530) != 0;
}

