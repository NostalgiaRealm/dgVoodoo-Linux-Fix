/*
 * FUN_1007cb48 at 1007cb48
 * undefined FUN_1007cb48(void)
 * Address ranges: 1007cb48-1007ce7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1007cb48(int param_1,int param_2)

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
  if ((DAT_100b4c40 & 1) == 0) {
    DAT_100b4c40 = DAT_100b4c40 | 1;
    lRam100b4b68 = (ulonglong)uStack_54 << 0x20;
    _DAT_100b4b60 = 0x200000002;
    uRam100b4b7c = CONCAT44(uStack_54,&DAT_100b49c8);
    DAT_100b4b70 = 0;
    _DAT_100b4b74 = 0x100000000;
    DAT_100b4b84 = 5;
    lRam100b4b90 = (ulonglong)uStack_54 << 0x20;
    _DAT_100b4b88 = 0x100000003;
    DAT_100b4b98 = 5;
    lRam100b4ba4 = (ulonglong)uStack_54 << 0x20;
    _DAT_100b4b9c = 0x200000003;
    DAT_100b4bac = 5;
  }
  uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar6 = (*extraout_w11)(uVar5,param_2,1,&DAT_100b4890,0);
  *(int *)(iVar3 + 0x6d0) = iVar6;
  if (iVar6 != 0) {
    uVar9 = FUN_1007cf00(param_1,param_2);
    *(int *)(iVar3 + 0x740) = (int)uVar9;
    if ((int)uVar9 != 0) {
      puVar7 = (undefined4 *)(param_1 + 0x298);
      uVar10 = FUN_1006d8b0(uVar9,*puVar7,2,&DAT_100b48c4,iVar3 + 0x185c);
      if ((uVar10 & 1) != 0) {
        uVar10 = FUN_1006d8b0(uVar10,*puVar7,0x2b,&DAT_100b4950,iVar3 + 0x17b0);
        if ((uVar10 & 1) != 0) {
          uVar10 = FUN_1006d8b0(uVar10,*puVar7,4,&DAT_100b49a8,iVar3 + 0x17a0);
          if ((uVar10 & 1) != 0) {
            puVar7 = (undefined4 *)FUN_1008d150(8);
            *(undefined4 *)(iVar3 + 0x1868) = puVar7;
            piVar2 = (int *)(iVar3 + 0x1864);
            *piVar2 = (int)puVar7;
            uVar5 = 0;
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = &PTR_s_POSITION_100b48a8;
              *(undefined4 *)(*piVar2 + 4) = 1;
              iVar6 = 0;
              if (param_1 != 0) {
                iVar6 = param_1 + 0x520;
              }
              iVar8 = FUN_100684a0(iVar6,param_2,iVar3 + 0x1a10,0x1040,0);
              piVar1 = (int *)(iVar3 + 0x6cc);
              *piVar1 = iVar8;
              if (iVar8 != 0) {
                iVar8 = 0;
                if (param_1 != 0) {
                  iVar8 = param_1 + 0x508;
                }
                iVar6 = FUN_100684a0(iVar6,param_2,iVar3 + 0x1a70,0x200,iVar8);
                *(int *)(iVar3 + 0x6c8) = iVar6;
                if (iVar6 != 0) {
                  return 1;
                }
                iVar6 = *piVar1;
                if (iVar6 != 0) {
                  FUN_10068310(iVar6);
                  FUN_1008d1f0(iVar6,0x78);
                }
                *piVar1 = 0;
              }
              uVar5 = FUN_1008d1f0(*piVar2,8);
              *piVar2 = 0;
              *(undefined4 *)(iVar3 + 0x1868) = 0;
            }
            uVar10 = FUN_1006da78(uVar5,4,iVar3 + 0x17a0);
          }
          uVar10 = FUN_1006da78(uVar10,0x2b,iVar3 + 0x17b0);
        }
        FUN_1006da78(uVar10,2,iVar3 + 0x185c);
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

