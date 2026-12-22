/*
 * FUN_10070648 at 10070648
 * undefined FUN_10070648(void)
 * Address ranges: 10070648-10070967
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10070648(undefined4 param_1,uint *param_2,int param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  code *pcVar11;
  undefined8 uVar12;
  bool bVar13;
  bool bVar14;
  char cVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined4 local_80;
  undefined4 uStack_7c;
  float local_78;
  float fStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  float local_68;
  float fStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  float local_58;
  float fStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  float local_48;
  float fStack_44;
  
  puVar1 = param_2 + 6;
  uVar8 = *(uint *)(param_3 + 0x18);
  if (uVar8 == 0) {
                    /* WARNING: Does not return */
    uVar12 = SoftwareBreakpoint(0xf004,0x1007069c);
    (*(code *)uVar12)();
  }
  uVar19 = 0;
  if (uVar8 != 0) {
    uVar19 = (*puVar1 - param_2[4]) / uVar8;
  }
  puVar2 = param_2 + 7;
  uVar8 = *(uint *)(param_3 + 0x1c);
  if (uVar8 == 0) {
                    /* WARNING: Does not return */
    uVar12 = SoftwareBreakpoint(0xf004,0x100706cc);
    (*(code *)uVar12)();
  }
  uVar18 = 0;
  if (uVar8 != 0) {
    uVar18 = (*puVar2 - param_2[5]) / uVar8;
  }
  puVar3 = param_2 + 10;
  puVar4 = param_2 + 8;
  puVar5 = param_2 + 0xb;
  puVar6 = param_2 + 9;
  iVar10 = *puVar3 - *puVar4;
  bVar13 = (uint)(iVar10 * 2) <= uVar19;
  uVar8 = (*puVar5 - *puVar6) * 2;
  bVar14 = uVar8 <= uVar18;
  if ((uint)(iVar10 * 2) <= uVar19 || uVar8 <= uVar18) {
    FUN_10072a58(param_1,param_3,2);
    if (*(uint *)(param_3 + 0x20) < 2) {
      return;
    }
    if ((uint)(iVar10 * 2) <= uVar19) goto LAB_1007075c;
  }
  if (uVar18 < uVar8) {
    return;
  }
LAB_1007075c:
  pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  cVar15 = (*extraout_w11)(param_1,param_4);
  if (cVar15 != '\0') {
    puVar7 = param_2 + 2;
    uVar8 = *puVar7;
    uVar9 = param_2[3];
    uVar20 = uVar8;
    uVar21 = uVar9;
    while( true ) {
      uVar17 = (ulonglong)uVar21;
      uVar16 = (ulonglong)uVar20;
      if ((!bVar13) && (!bVar14)) break;
      local_68 = (float)uVar8;
      local_80 = 0xbf800000;
      uStack_7c = 0x3f800000;
      fStack_54 = (float)uVar9;
      local_70 = 0x3f800000;
      uStack_6c = 0x3f800000;
      local_78 = 0.0 / local_68;
      fStack_74 = 0.0 / fStack_54;
      local_68 = (((float)uVar16 - 0.5) + 0.5) / local_68;
      fStack_54 = (((float)uVar17 - 0.5) + 0.5) / fStack_54;
      local_60 = 0xbf800000;
      uStack_5c = 0xbf800000;
      local_50 = 0x3f800000;
      uStack_4c = 0xbf800000;
      fStack_64 = fStack_74;
      local_58 = local_78;
      local_48 = local_68;
      fStack_44 = fStack_54;
      (*pcVar11)();
      (*extraout_w11_00)(param_1,&local_80,uVar16 & 0xffffffff,uVar17 & 0xffffffff,param_4);
      uVar19 = uVar19 >> 1;
      uVar18 = uVar18 >> 1;
      *puVar1 = (int)*puVar1 >> 1;
      uVar20 = (int)*(undefined8 *)puVar7 >> 1;
      uVar21 = (uint)((longlong)*(undefined8 *)puVar7 >> 0x21);
      *(ulonglong *)(param_2 + 4) =
           CONCAT44((int)((longlong)*(undefined8 *)(param_2 + 4) >> 0x21),
                    (int)*(undefined8 *)(param_2 + 4) >> 1);
      *(ulonglong *)puVar7 = CONCAT44(uVar21,uVar20);
      *puVar2 = (int)*puVar2 >> 1;
      bVar13 = (*puVar3 - *puVar4) * 2 <= uVar19;
      bVar14 = (*puVar5 - *puVar6) * 2 <= uVar18;
    }
    if ((*puVar3 - *puVar4 == *puVar1 - param_2[4]) || (*puVar5 - *puVar6 == *puVar2 - param_2[5]))
    {
      *param_2 = *param_2 & 0xffffffc7;
    }
  }
  return;
}

