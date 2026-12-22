/*
 * FUN_100773a8 at 100773a8
 * undefined FUN_100773a8(void)
 * Address ranges: 100773a8-100776df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_100773a8(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uStack_54;
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar3 = param_1 + param_2 * 0x1700;
  if ((DAT_100aca70 & 1) == 0) {
    DAT_100aca70 = DAT_100aca70 | 1;
    lRam100ac998 = (ulonglong)uStack_54 << 0x20;
    _DAT_100ac990 = 0x200000002;
    uRam100ac9ac = CONCAT44(uStack_54,&DAT_100ac7f8);
    DAT_100ac9a0 = 0;
    _DAT_100ac9a4 = 0x100000000;
    DAT_100ac9b4 = 5;
    lRam100ac9c0 = (ulonglong)uStack_54 << 0x20;
    _DAT_100ac9b8 = 0x100000003;
    DAT_100ac9c8 = 5;
    lRam100ac9d4 = (ulonglong)uStack_54 << 0x20;
    _DAT_100ac9cc = 0x200000003;
    DAT_100ac9dc = 5;
  }
  uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar6 = (*extraout_w11)(uVar5,param_2,1,&DAT_100ac6c0,0);
  *(int *)(iVar3 + 0x6d0) = iVar6;
  if (iVar6 != 0) {
    uVar9 = FUN_10077760(param_1,param_2);
    *(int *)(iVar3 + 0x740) = (int)uVar9;
    if ((int)uVar9 != 0) {
      puVar7 = (undefined4 *)(param_1 + 0x298);
      uVar10 = FUN_10068110(uVar9,*puVar7,2,&DAT_100ac6f4,iVar3 + 0x185c);
      if ((uVar10 & 1) != 0) {
        uVar10 = FUN_10068110(uVar10,*puVar7,0x2b,&DAT_100ac780,iVar3 + 0x17b0);
        if ((uVar10 & 1) != 0) {
          uVar10 = FUN_10068110(uVar10,*puVar7,4,&DAT_100ac7d8,iVar3 + 0x17a0);
          if ((uVar10 & 1) != 0) {
            puVar7 = (undefined4 *)FUN_100879b0(8);
            *(undefined4 *)(iVar3 + 0x1868) = puVar7;
            piVar2 = (int *)(iVar3 + 0x1864);
            *piVar2 = (int)puVar7;
            uVar5 = 0;
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = &PTR_s_POSITION_100ac6d8;
              *(undefined4 *)(*piVar2 + 4) = 1;
              iVar6 = 0;
              if (param_1 != 0) {
                iVar6 = param_1 + 0x520;
              }
              iVar8 = FUN_10062cf0(iVar6,param_2,iVar3 + 0x1a10,0x1040,0);
              piVar1 = (int *)(iVar3 + 0x6cc);
              *piVar1 = iVar8;
              if (iVar8 != 0) {
                iVar8 = 0;
                if (param_1 != 0) {
                  iVar8 = param_1 + 0x508;
                }
                iVar6 = FUN_10062cf0(iVar6,param_2,iVar3 + 0x1a70,0x200,iVar8);
                *(int *)(iVar3 + 0x6c8) = iVar6;
                if (iVar6 != 0) {
                  return 1;
                }
                iVar6 = *piVar1;
                if (iVar6 != 0) {
                  FUN_10062b60(iVar6);
                  FUN_10087a50(iVar6,0x78);
                }
                *piVar1 = 0;
              }
              uVar5 = FUN_10087a50(*piVar2,8);
              *piVar2 = 0;
              *(undefined4 *)(iVar3 + 0x1868) = 0;
            }
            uVar10 = FUN_100682d8(uVar5,4,iVar3 + 0x17a0);
          }
          uVar10 = FUN_100682d8(uVar10,0x2b,iVar3 + 0x17b0);
        }
        FUN_100682d8(uVar10,2,iVar3 + 0x185c);
      }
      uVar5 = (*pcVar4)();
      (*extraout_w11_00)(uVar5);
      *(int *)(iVar3 + 0x740) = 0;
    }
    uVar5 = (*pcVar4)();
    (*extraout_w11_01)(uVar5);
    *(int *)(iVar3 + 0x6d0) = 0;
  }
  return 0;
}

