/*
 * FUN_100bf810 at 100bf810
 * undefined FUN_100bf810(void)
 * Address ranges: 100bf810-100bfaef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bf810(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  char cVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  undefined4 *local_a8;
  undefined4 uStack_a4;
  int local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  uint uStack_6c;
  undefined1 local_68;
  undefined1 local_67;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_48;
  
  puVar7 = (undefined4 *)FUN_100be580(param_1,param_2);
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (puVar7 != (undefined4 *)0x0) {
    if ((*(char *)(puVar7 + 9) != '\0') && (*(char *)((int)puVar7 + 0x25) == '\0')) {
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(param_1);
      piVar9 = puVar7 + 5;
      (*pcVar4)();
      (*extraout_w11_00)(param_1,&local_58,*piVar9);
      iVar8 = *(int *)(param_1 + 4);
      if ((int)puVar7[2] < 4) {
        uStack_74 = *(undefined4 *)(&DAT_1014bbd8 + puVar7[2] * 4);
      }
      else {
        uStack_74 = 0;
      }
      local_5c = *(undefined4 *)(iVar8 + 0xde);
      uStack_60 = *(undefined4 *)(iVar8 + 0xda);
      local_68 = *(undefined1 *)(iVar8 + 0x26);
      puVar1 = (undefined4 *)(param_1 + 0x30);
      local_70 = *(undefined4 *)(&DAT_1014dcf0 + *(int *)(iVar8 + 0xce) * 4);
      uStack_7c = *(undefined4 *)(&DAT_1014dd08 + *(int *)(iVar8 + 0x1c) * 4);
      local_98 = *(undefined4 *)*puVar7;
      local_78 = 0;
      uStack_9c = *(undefined4 *)(param_1 + 0x34);
      local_64 = 0;
      uStack_94 = local_58;
      uStack_8c = puVar7[7];
      local_90 = uStack_54;
      local_88 = puVar7[8];
      uStack_84 = local_48;
      local_80 = 1;
      uStack_6c = (uint)(puVar7[3] == 1);
      local_67 = *(int *)(iVar8 + 0x18) == 1;
      local_a0 = param_1;
      local_a8 = (undefined4 *)FUN_100f6658(*puVar1,&local_a0);
      if (local_a8 != (undefined4 *)0x0) {
        uVar10 = 2;
        if (puVar7[4] == 1) {
          uVar10 = 3;
        }
        FUN_100f7c20(*puVar1,*puVar7,uVar10,puVar7[6]);
        FUN_100f8500(*puVar1,*puVar7,param_1 + puVar7[5] * 0xc18 + 0x100c8,param_1 + 0xc);
        *(char *)((int)puVar7 + 0x25) = '\x01';
        *puVar7 = local_a8;
        FUN_100f7750(*puVar1,*local_a8,0);
      }
    }
    (*pcVar4)();
    cVar6 = (*extraout_w11_01)(param_1,param_3,param_4,param_5);
    if ((cVar6 == '\0') && (iVar8 = (*(code *)PTR_FUN_101540ec)(&local_a8), iVar8 != 0)) {
      lVar3 = CONCAT44(uStack_a4,local_a8);
      if (lVar3 == 0) {
                    /* WARNING: Does not return */
        uVar5 = SoftwareBreakpoint(0xf004,0x100bfac0);
        (*(code *)uVar5)();
      }
      uVar2 = 0;
      if (lVar3 != 0) {
        uVar2 = (*(longlong *)(param_1 + puVar7[5] * 0xc18 + 0x10cc8) * 1000) / lVar3;
      }
      (*(code *)PTR_FUN_10154118)(uVar2 & 0xffffffff);
    }
  }
  return;
}

