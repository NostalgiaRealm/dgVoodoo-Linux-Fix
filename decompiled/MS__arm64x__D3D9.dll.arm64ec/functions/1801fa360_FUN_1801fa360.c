/*
 * FUN_1801fa360 at 1801fa360
 * undefined FUN_1801fa360(void)
 * Address ranges: 1801fa360-1801fa5b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801fa360(undefined8 param_1,uint *param_2,longlong param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  code *extraout_x11;
  code *extraout_x11_00;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 local_a8;
  undefined4 uStack_a4;
  float local_a0;
  float fStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  float local_90;
  float fStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  float local_80;
  float fStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  float local_70;
  float fStack_6c;
  
  uVar2 = *(uint *)(param_3 + 0x20);
  if (uVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x1801fa3a8);
    (*pcVar5)();
  }
  uVar10 = 0;
  if (uVar2 != 0) {
    uVar10 = (param_2[6] - param_2[4]) / uVar2;
  }
  uVar2 = *(uint *)(param_3 + 0x24);
  if (uVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x1801fa3c4);
    (*pcVar5)();
  }
  uVar9 = 0;
  if (uVar2 != 0) {
    uVar9 = (param_2[7] - param_2[5]) / uVar2;
  }
  iVar3 = param_2[10] - param_2[8];
  bVar6 = (uint)(iVar3 * 2) <= uVar10;
  uVar2 = (param_2[0xb] - param_2[9]) * 2;
  bVar7 = uVar2 <= uVar9;
  if ((((uint)(iVar3 * 2) <= uVar10 || uVar2 <= uVar9) &&
      (FUN_1801fbe30(param_1,param_3,2), puVar4 = __hybrid_os_arm64x_dispatch_icall,
      1 < *(uint *)(param_3 + 0x28))) && ((uint)(iVar3 * 2) <= uVar10 || uVar2 <= uVar9)) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    cVar8 = (*extraout_x11)(param_1,param_4);
    if (cVar8 != '\0') {
      uVar2 = param_2[2];
      uVar1 = param_2[3];
      uVar11 = uVar2;
      uVar12 = uVar1;
      while( true ) {
        if ((!bVar6) && (!bVar7)) break;
        local_a8 = 0xbf800000;
        uStack_a4 = 0x3f800000;
        fStack_7c = (float)uVar1;
        local_98 = 0x3f800000;
        uStack_94 = 0x3f800000;
        local_88 = 0xbf800000;
        uStack_84 = 0xbf800000;
        local_78 = 0x3f800000;
        uStack_74 = 0xbf800000;
        local_90 = (float)uVar2;
        fStack_9c = 0.0 / fStack_7c;
        local_a0 = 0.0 / local_90;
        local_90 = (((float)uVar11 - 0.5) + 0.5) / local_90;
        fStack_7c = (((float)uVar12 - 0.5) + 0.5) / fStack_7c;
        fStack_8c = fStack_9c;
        local_80 = local_a0;
        local_70 = local_90;
        fStack_6c = fStack_7c;
        (*(code *)puVar4)(0x18021e000);
        (*extraout_x11_00)(param_1,&local_a8);
        uVar10 = uVar10 >> 1;
        uVar9 = uVar9 >> 1;
        param_2[6] = (int)param_2[6] >> 1;
        param_2[7] = (int)param_2[7] >> 1;
        uVar11 = (int)*(undefined8 *)(param_2 + 2) >> 1;
        uVar12 = (uint)((longlong)*(undefined8 *)(param_2 + 2) >> 0x21);
        *(ulonglong *)(param_2 + 4) =
             CONCAT44((int)((longlong)*(undefined8 *)(param_2 + 4) >> 0x21),
                      (int)*(undefined8 *)(param_2 + 4) >> 1);
        *(ulonglong *)(param_2 + 2) = CONCAT44(uVar12,uVar11);
        bVar6 = (param_2[10] - param_2[8]) * 2 <= uVar10;
        bVar7 = (param_2[0xb] - param_2[9]) * 2 <= uVar9;
      }
      if ((param_2[10] - param_2[8] == param_2[6] - param_2[4]) ||
         (param_2[0xb] - param_2[9] == param_2[7] - param_2[5])) {
        *param_2 = *param_2 & 0xffffffc7;
      }
    }
  }
  return;
}

