/*
 * _grVertexLayout@12_native at 100014f0
 * undefined _grVertexLayout@12_native(void)
 * Address ranges: 100014f0-10001763
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grVertexLayout_12_native(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  int extraout_w11;
  code *extraout_w11_00;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 auVar8 [16];
  
  iVar4 = FUN_1000b660();
  if (extraout_w11 == 1) {
    puVar7 = (undefined4 *)&DAT_100ac8b0;
    puVar6 = (undefined4 *)0x100ac8e8;
    uVar5 = 0;
  }
  else if (extraout_w11 == 2) {
    puVar7 = (undefined4 *)0x100ac8b4;
    puVar6 = (undefined4 *)0x100ac8ec;
    uVar5 = 1;
  }
  else if (extraout_w11 == 3) {
    puVar7 = (undefined4 *)0x100ac8b8;
    puVar6 = (undefined4 *)&DAT_100ac8f0;
    uVar5 = 2;
  }
  else if (extraout_w11 == 4) {
    puVar7 = (undefined4 *)0x100ac8c8;
    puVar6 = (undefined4 *)&DAT_100ac900;
    uVar5 = 6;
  }
  else if (extraout_w11 == 5) {
    puVar7 = (undefined4 *)0x100ac8cc;
    puVar6 = (undefined4 *)0x100ac904;
    uVar5 = 7;
  }
  else if (extraout_w11 == 0x10) {
    puVar7 = (undefined4 *)&DAT_100ac8c0;
    puVar6 = (undefined4 *)0x100ac8f8;
    uVar5 = 4;
  }
  else if (extraout_w11 == 0x20) {
    puVar7 = (undefined4 *)0x100ac8bc;
    puVar6 = (undefined4 *)0x100ac8f4;
    uVar5 = 3;
  }
  else if (extraout_w11 == 0x30) {
    puVar7 = (undefined4 *)0x100ac8c4;
    puVar6 = (undefined4 *)0x100ac8fc;
    uVar5 = 5;
  }
  else if (extraout_w11 == 0x40) {
    puVar7 = (undefined4 *)&DAT_100ac8d0;
    puVar6 = (undefined4 *)0x100ac908;
    uVar5 = 8;
  }
  else if (extraout_w11 == 0x41) {
    puVar7 = (undefined4 *)0x100ac8d8;
    puVar6 = (undefined4 *)&DAT_100ac910;
    uVar5 = 10;
  }
  else if (extraout_w11 == 0x42) {
    puVar7 = (undefined4 *)&DAT_100ac8e0;
    puVar6 = (undefined4 *)0x100ac918;
    uVar5 = 0xc;
  }
  else if (extraout_w11 == 0x50) {
    puVar7 = (undefined4 *)0x100ac8d4;
    puVar6 = (undefined4 *)0x100ac90c;
    uVar5 = 9;
  }
  else if (extraout_w11 == 0x51) {
    puVar7 = (undefined4 *)0x100ac8dc;
    puVar6 = (undefined4 *)0x100ac914;
    uVar5 = 0xb;
  }
  else {
    if (extraout_w11 != 0x52) {
      return;
    }
    puVar7 = &DAT_100ac8e4;
    puVar6 = &DAT_100ac91c;
    uVar5 = 0xd;
  }
  if (*(char *)(iVar4 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar4 + 0x38);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    auVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                       (*(undefined4 *)(iVar4 + 0xc),uVar5);
    (*extraout_w11_00)(auVar8._0_8_ & 0xffffffff,auVar8._8_8_ & 0xffffffff,param_2,param_3);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
  }
  *puVar7 = param_2;
  *puVar6 = param_3;
  return;
}

