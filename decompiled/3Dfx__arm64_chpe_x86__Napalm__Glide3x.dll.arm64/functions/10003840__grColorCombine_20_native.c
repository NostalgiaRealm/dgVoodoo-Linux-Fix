/*
 * _grColorCombine@20_native at 10003840
 * undefined _grColorCombine@20_native(void)
 * Address ranges: 10003840-10003adb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grColorCombine_20_native
               (undefined8 param_1,undefined8 param_2,uint param_3,uint param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  uint extraout_w1;
  uint uVar7;
  uint extraout_w11;
  code *extraout_w11_00;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  iVar6 = FUN_1000d7b8();
  if (*(char *)(iVar6 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar6 + 0x38);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    uVar12 = 0;
    if (param_4 < 3) {
      uVar12 = (uint)*(byte *)(param_4 + 0x100aa16c);
    }
    uVar11 = 0;
    if (param_3 < 2) {
      uVar11 = (uint)*(byte *)(param_3 + 0x100aa168);
    }
    uVar7 = (uint)(7 < (int)extraout_w1);
    bVar3 = *(byte *)((extraout_w1 & 7) + 0x100aa160);
    if (extraout_w11 < 0x11) {
      uVar10 = (uint)*(byte *)(extraout_w11 + 0x100aa148);
      uVar8 = (uint)*(byte *)(extraout_w11 + 0x100aa118);
      uVar9 = (uint)*(byte *)(extraout_w11 + 0x100aa130);
    }
    else {
      uVar10 = 0;
      uVar9 = 0;
      uVar8 = 0;
    }
    iVar2 = *(int *)(iVar6 + 0xc);
    if ((((((uVar12 != *(uint *)(iVar2 + 0x169)) || (uVar9 != *(uint *)(iVar2 + 0x16d))) ||
          (uVar11 != *(uint *)(iVar2 + 0x171))) ||
         ((uVar8 != *(uint *)(iVar2 + 0x175) || ((uint)bVar3 != *(uint *)(iVar2 + 0x179))))) ||
        ((uVar7 != *(uint *)(iVar2 + 0x17d) ||
         ((uVar10 != *(uint *)(iVar2 + 0x181) || (*(int *)(iVar2 + 0x185) != 0)))))) ||
       ((*(int *)(iVar2 + 0x189) != 0 || (param_5 != *(int *)(iVar2 + 0x18d))))) {
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11_00)(iVar2,uVar12,uVar9,uVar11,uVar8,bVar3,uVar7,uVar10,0);
      *(uint *)(iVar2 + 0x169) = uVar12;
      *(uint *)(iVar2 + 0x16d) = uVar9;
      *(uint *)(iVar2 + 0x171) = uVar11;
      *(uint *)(iVar2 + 0x175) = uVar8;
      *(uint *)(iVar2 + 0x179) = (uint)bVar3;
      *(uint *)(iVar2 + 0x17d) = uVar7;
      *(uint *)(iVar2 + 0x181) = uVar10;
      *(undefined8 *)(iVar2 + 0x185) = 0;
      *(int *)(iVar2 + 0x18d) = param_5;
      FUN_1000f610(iVar6);
      *(undefined4 *)(*(int *)(iVar6 + 0xc) + 0x3d0) = 0;
    }
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

