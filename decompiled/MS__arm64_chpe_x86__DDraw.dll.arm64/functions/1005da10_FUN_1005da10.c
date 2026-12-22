/*
 * FUN_1005da10 at 1005da10
 * undefined FUN_1005da10(void)
 * Address ranges: 1005da10-1005dbb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005da10(int param_1,undefined4 param_2)

{
  uint *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  code *extraout_w11;
  uint uVar8;
  
  iVar4 = *(int *)(param_1 + 4);
  iVar5 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar5 == 0) {
    FUN_10001be0(0);
  }
  uVar6 = 0x80070057;
  iVar5 = FUN_1009efb0(param_2,&DAT_100d1aa0,0x10);
  if (iVar5 != 0) {
    puVar1 = (uint *)(iVar4 + 0x24);
    uVar7 = *puVar1;
    uVar6 = 0x887600ff;
    if (uVar7 != 0) {
      piVar2 = (int *)(iVar4 + 0x20);
      iVar4 = *piVar2;
      uVar8 = 0;
      do {
        puVar3 = (undefined8 *)(iVar4 + uVar8 * 0x20);
        iVar5 = FUN_1009efb0(puVar3,param_2,0x10);
        if (iVar5 == 0) {
          if ((*(uint *)(puVar3 + 3) & 1) == 0) {
            FUN_1009ed30(*(undefined4 *)(puVar3 + 2));
          }
          else {
            uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
            (*extraout_w11)(uVar6);
          }
          *(undefined4 *)(puVar3 + 2) = 0;
          *(undefined4 *)((int)puVar3 + 0x14) = 0;
          *(uint *)(puVar3 + 3) = 0;
          puVar3[1] = 0;
          *puVar3 = 0;
          *(undefined1 *)((int)puVar3 + 0x1c) = 0;
          uVar7 = *puVar1;
          if (uVar8 < uVar7) {
            uVar8 = uVar8 + 1;
            if (uVar8 < uVar7) {
              do {
                puVar3 = (undefined8 *)(*piVar2 + uVar8 * 0x20);
                uVar8 = uVar8 + 1;
                puVar3[-3] = puVar3[1];
                puVar3[-4] = *puVar3;
                puVar3[-1] = puVar3[3];
                puVar3[-2] = puVar3[2];
                uVar7 = *puVar1;
              } while (uVar8 < uVar7);
            }
            *puVar1 = uVar7 - 1;
          }
          uVar6 = 0;
          break;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar7);
    }
  }
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar6;
}

