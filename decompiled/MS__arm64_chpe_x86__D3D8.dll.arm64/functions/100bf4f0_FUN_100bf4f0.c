/*
 * FUN_100bf4f0 at 100bf4f0
 * undefined FUN_100bf4f0(void)
 * Address ranges: 100bf4f0-100bf80b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bf4f0(float param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_98;
  int local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  uint uStack_5c;
  undefined1 local_58;
  undefined1 local_57;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  
  uVar8 = 0;
  iVar10 = param_3 * 0x102;
  do {
    *(float *)(param_2 + (iVar10 + 0x1566) * 0xc) =
         (float)*(ushort *)(param_4 + uVar8 * 2) / param_1;
    iVar4 = param_2 + iVar10 * 0xc;
    *(float *)(iVar4 + 0x100cc) = (float)*(ushort *)(param_5 + uVar8 * 2) / param_1;
    iVar1 = uVar8 * 2;
    uVar8 = uVar8 + 1;
    *(float *)(iVar4 + 0x100d0) = (float)*(ushort *)(param_6 + iVar1) / param_1;
    pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    iVar10 = iVar10 + 1;
  } while (uVar8 < 0x100);
  if (*(uint *)(param_2 + 0x100bc) != 0) {
    uVar8 = 0;
    do {
      puVar5 = (undefined4 *)(*(int *)(param_2 + 0x100b8) + uVar8 * 0x28);
      piVar2 = puVar5 + 5;
      if ((param_3 == *piVar2) && (*(char *)(puVar5 + 9) != '\0')) {
        if (*(char *)((int)puVar5 + 0x25) == '\0') {
          (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11)(param_2);
          (*pcVar6)();
          (*extraout_w11_00)(param_2,&local_a8,*piVar2);
          iVar10 = *(int *)(param_2 + 4);
          if ((int)puVar5[2] < 4) {
            uStack_64 = *(undefined4 *)(&DAT_1014bbd8 + puVar5[2] * 4);
          }
          else {
            uStack_64 = 0;
          }
          local_4c = *(undefined4 *)(iVar10 + 0xde);
          uStack_50 = *(undefined4 *)(iVar10 + 0xda);
          local_58 = *(undefined1 *)(iVar10 + 0x26);
          puVar3 = (undefined4 *)(param_2 + 0x30);
          local_60 = *(undefined4 *)(&DAT_1014dcf0 + *(int *)(iVar10 + 0xce) * 4);
          uStack_6c = *(undefined4 *)(&DAT_1014dd08 + *(int *)(iVar10 + 0x1c) * 4);
          local_88 = *(undefined4 *)*puVar5;
          local_68 = 0;
          uStack_8c = *(undefined4 *)(param_2 + 0x34);
          local_54 = 0;
          uStack_84 = local_a8;
          uStack_7c = puVar5[7];
          local_80 = uStack_a4;
          local_78 = puVar5[8];
          uStack_74 = local_98;
          local_70 = 1;
          uStack_5c = (uint)(puVar5[3] == 1);
          local_57 = *(int *)(iVar10 + 0x18) == 1;
          local_90 = param_2;
          puVar7 = (undefined4 *)FUN_100f6658(*puVar3,&local_90);
          if (puVar7 != (undefined4 *)0x0) {
            uVar9 = 2;
            if (puVar5[4] == 1) {
              uVar9 = 3;
            }
            FUN_100f7c20(*puVar3,*puVar5,uVar9,puVar5[6]);
            FUN_100f8500(*puVar3,*puVar5,param_2 + *piVar2 * 0xc18 + 0x100c8,param_2 + 0xc);
            *puVar5 = puVar7;
            *(char *)((int)puVar5 + 0x25) = '\x01';
            FUN_100f7750(*puVar3,*puVar7,0);
          }
        }
        FUN_100f8500(*(undefined4 *)(param_2 + 0x30),
                     *(undefined4 *)(*(int *)(param_2 + 0x100b8) + uVar8 * 0x28),
                     param_2 + param_3 * 0xc18 + 0x100c8,param_2 + 0xc);
        return;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_2 + 0x100bc));
  }
  return;
}

