/*
 * _grTexCombine@28_native at 10005ad0
 * undefined _grTexCombine@28_native(void)
 * Address ranges: 10005ad0-10005f1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexCombine_28_native
               (int param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6,
               int param_7)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  int iVar8;
  undefined4 uVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  iVar8 = FUN_1000d7b8();
  if (*(char *)(iVar8 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar8 + 0x38);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar6) {
        *piVar1 = *piVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
      pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (param_1 < *(int *)(*(int *)(iVar8 + 0x1c) + 0x797)) {
      bVar3 = *(byte *)((param_5 & 7) + 0x100aa110);
      if (param_4 < 0x11) {
        uVar12 = (uint)*(byte *)(param_4 + 0x100aa148);
        uVar10 = (uint)*(byte *)(param_4 + 0x100aa118);
        uVar11 = (uint)*(byte *)(param_4 + 0x100aa130);
      }
      else {
        uVar12 = 0;
        uVar11 = 0;
        uVar10 = 0;
      }
      piVar2 = (int *)(iVar8 + 0xc);
      iVar4 = *piVar2 + param_1 * 0x9d;
      uVar13 = (uint)(7 < (int)param_5);
      if (((((((*(int *)(iVar4 + 0x1f6) != 0xe) || (uVar11 != *(uint *)(iVar4 + 0x1fa))) ||
             (*(int *)(iVar4 + 0x1fe) != 0xb)) ||
            ((uVar10 != *(uint *)(iVar4 + 0x202) || ((uint)bVar3 != *(uint *)(iVar4 + 0x206))))) ||
           ((uVar13 != *(uint *)(iVar4 + 0x20a) ||
            ((uVar12 != *(uint *)(iVar4 + 0x20e) || (*(int *)(iVar4 + 0x212) != 0)))))) ||
          (*(int *)(iVar4 + 0x216) != 0)) || (param_7 != *(int *)(iVar4 + 0x21a))) {
        uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(uVar9,param_1,0xe,uVar11,0xb,uVar10,bVar3,7 < (int)param_5,uVar12);
        *(int *)(iVar4 + 0x1f6) = 0xe;
        *(uint *)(iVar4 + 0x1fa) = uVar11;
        *(undefined4 *)(iVar4 + 0x1fe) = 0xb;
        *(uint *)(iVar4 + 0x202) = uVar10;
        *(uint *)(iVar4 + 0x206) = (uint)bVar3;
        *(uint *)(iVar4 + 0x20a) = uVar13;
        *(uint *)(iVar4 + 0x20e) = uVar12;
        *(undefined8 *)(iVar4 + 0x212) = 0;
        *(int *)(iVar4 + 0x21a) = param_7;
      }
      bVar3 = *(byte *)((param_3 & 7) + 0x100aa110);
      if (param_2 < 0x11) {
        uVar12 = (uint)*(byte *)(param_2 + 0x100aa148);
        uVar10 = (uint)*(byte *)(param_2 + 0x100aa118);
        uVar11 = (uint)*(byte *)(param_2 + 0x100aa130);
      }
      else {
        uVar12 = 0;
        uVar11 = 0;
        uVar10 = 0;
      }
      iVar4 = *piVar2 + param_1 * 0x9d;
      uVar13 = (uint)(7 < (int)param_3);
      if (((((*(int *)(iVar4 + 0x21e) != 0xe) || (uVar11 != *(uint *)(iVar4 + 0x222))) ||
           (*(int *)(iVar4 + 0x226) != 0xb)) ||
          (((uVar10 != *(uint *)(iVar4 + 0x22a) || ((uint)bVar3 != *(uint *)(iVar4 + 0x22e))) ||
           ((uVar13 != *(uint *)(iVar4 + 0x232) ||
            ((uVar12 != *(uint *)(iVar4 + 0x236) || (*(int *)(iVar4 + 0x23a) != 0)))))))) ||
         ((*(int *)(iVar4 + 0x23e) != 0 || (param_6 != *(int *)(iVar4 + 0x242))))) {
        uVar9 = (*pcVar7)();
        (*extraout_w11_00)(uVar9,param_1,0xe,uVar11,0xb,uVar10,bVar3,7 < (int)param_3,uVar12);
        *(int *)(iVar4 + 0x21e) = 0xe;
        *(uint *)(iVar4 + 0x222) = uVar11;
        *(undefined4 *)(iVar4 + 0x226) = 0xb;
        *(uint *)(iVar4 + 0x22a) = uVar10;
        *(uint *)(iVar4 + 0x22e) = (uint)bVar3;
        *(uint *)(iVar4 + 0x232) = uVar13;
        *(uint *)(iVar4 + 0x236) = uVar12;
        *(undefined8 *)(iVar4 + 0x23a) = 0;
        *(int *)(iVar4 + 0x242) = param_6;
      }
      FUN_1000f610(iVar8);
      *(undefined4 *)(*piVar2 + 0x3d0) = 0;
    }
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar6) {
        *piVar1 = *piVar1 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

