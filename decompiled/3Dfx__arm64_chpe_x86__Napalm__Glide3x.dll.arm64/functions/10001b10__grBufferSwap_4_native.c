/*
 * _grBufferSwap@4_native at 10001b10
 * undefined _grBufferSwap@4_native(void)
 * Address ranges: 10001b10-10001fc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grBufferSwap_4_native(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  int iVar13;
  int local_470;
  int iStack_46c;
  undefined4 local_468;
  undefined4 uStack_464;
  undefined1 auStack_460 [4];
  int local_45c;
  undefined4 local_458;
  undefined4 uStack_454;
  undefined1 auStack_440 [1024];
  
  iVar10 = FUN_1000d7b8();
  if (*(char *)(iVar10 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar10 + 0x38);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    piVar2 = (int *)(iVar10 + 0x1c);
    iVar11 = *piVar2;
    if (*(char *)(iVar11 + 0x7bb) == '\0') {
      if (*(char *)(iVar11 + 0x971) == '\0') {
        iVar13 = *(int *)(*(int *)(iVar10 + 0xc) + 0x94);
        if (((iVar13 == 0) && (*(int *)(iVar11 + 0xd4) != 0)) &&
           (piVar6 = (int *)(*(int *)(iVar11 + 0xd0) + *(int *)(iVar11 + 0xd4) * 0x58 + -0x58),
           piVar6 != (int *)0x0)) {
          iVar13 = *piVar6;
        }
        if (iVar13 != 0) {
          iVar11 = (*(code *)PTR_FUN_100b21c4)(auStack_460,iVar13,0x400,0x7fff,1);
          while (iVar11 != 0) {
            if (local_45c == 0x12) {
              (*(code *)PTR_FUN_100b21c8)(iVar13,0x12,local_458,uStack_454);
              break;
            }
            (*(code *)PTR_FUN_100b2208)(auStack_460);
            (*(code *)PTR_FUN_100b2154)(auStack_460);
            iVar11 = (*(code *)PTR_FUN_100b21c4)(auStack_460,iVar13,0x400,0x7fff,1);
          }
        }
      }
      iVar11 = *(int *)(*piVar2 + 0xd4);
      if ((iVar11 != 0) &&
         (puVar7 = (undefined4 *)(*(int *)(*piVar2 + 0xd0) + iVar11 * 0x58 + -0x58),
         puVar7 != (undefined4 *)0x0)) {
        (*(code *)PTR_FUN_100b21e0)(*puVar7,0x402,0x44454745,0x45474544);
      }
      *(undefined1 *)(*piVar2 + 0x971) = 0;
    }
    (*(code *)PTR_FUN_100b203c)(*piVar2 + 0x318);
    pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (*(char *)(*piVar2 + 0x759) != '\0') {
      uVar12 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar12);
      uVar12 = (*pcVar9)(*(undefined4 *)(iVar10 + 0xc),*piVar2 + 0x54c);
      (*extraout_w11_00)(uVar12);
      *(byte *)(iVar10 + 0x58) = *(byte *)(*piVar2 + 0x5a1) | *(byte *)(iVar10 + 0x58);
      *(undefined1 *)(*piVar2 + 0x759) = 0;
    }
    piVar6 = (int *)(iVar10 + 0xc);
    (*(code *)PTR_FUN_100b2090)(*piVar2 + 0x318);
    if (((*(char *)(iVar10 + 0x58) != '\0') && (*(char *)(*(int *)(iVar10 + 0x1c) + 0x7b9) != '\0'))
       && (*(int *)(iVar10 + 0x44) != 0)) {
      local_470 = 0;
      iStack_46c = 0;
      local_468 = 0;
      (*pcVar9)();
      iVar11 = (*extraout_w11_01)(&local_470,&iStack_46c,&local_468,&uStack_464);
      if (iVar11 != 0) {
        FUN_1000f950(iVar10,auStack_440);
        FUN_10010820(iVar10,3,8,1,1,0);
        FUN_10010658(iVar10,3,8,1,1,0);
        FUN_100102a0(iVar10,1,5,4,0);
        FUN_10010128(iVar10,0);
        FUN_10010410(iVar10,7);
        FUN_10010cb8(iVar10,0);
        FUN_100109e8(iVar10,1,0);
        FUN_10010ad0(iVar10,2);
        FUN_10010590(iVar10,0);
        FUN_100104d0(iVar10,1);
        FUN_1000fed0(iVar10,0);
        FUN_1000fe18(iVar10,0x40);
        FUN_1000d2f0(iVar10,7);
        FUN_1001a248(iVar10,0xff);
        FUN_10010b88(iVar10,0,0,*(undefined4 *)(*piVar6 + 0x98),*(undefined4 *)(*piVar6 + 0x9c));
        iVar3 = *piVar6;
        iVar8 = *(int *)(iVar3 + 0x98) - local_470;
        iVar13 = *(int *)(iVar3 + 0x9c) - iStack_46c;
        if (iVar13 < 1) {
          iVar13 = 0;
        }
        if (iVar8 < 1) {
          iVar8 = 0;
        }
        FUN_1000ff88(iVar10,*(undefined1 *)(iVar3 + 0xe4),iVar8,iVar13,uStack_464,local_470,
                     iStack_46c,local_468,iVar11);
        FUN_1000fa30(iVar10,auStack_440,0);
      }
    }
    if (4 < param_1) {
      param_1 = 4;
    }
    uVar12 = (*pcVar9)(*piVar6,param_1);
    (*extraout_w11_02)(uVar12);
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

