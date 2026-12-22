/*
 * FUN_1801a7e90 at 1801a7e90
 * undefined FUN_1801a7e90(void)
 * Address ranges: 1801a7e90-1801a7fdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801a7e90(longlong param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  uint local_58;
  uint uStack_54;
  ulonglong local_50;
  
  if ((*(int *)(param_1 + 0x90) != -1) && (*(int *)(param_1 + 0x9c) == -1)) {
    if (*(int *)(param_1 + 0xa8) == 0x1c) {
      uVar2 = *(uint *)(param_1 + 0x34);
      uVar3 = *(uint *)(param_1 + 0x3c);
      iVar4 = FUN_180204d28(*(undefined8 *)(*(longlong *)(param_1 + 0x6c) + 0x1978),uVar3 * uVar2);
      *(int *)(param_1 + 0x9c) = iVar4;
      if ((iVar4 != -1) && (uVar7 = 0, uVar2 != 0)) {
        lVar8 = *(longlong *)(param_1 + 0x7c);
        uVar5 = 7;
        if (lVar8 == 0) {
          uVar5 = 5;
        }
        do {
          uVar6 = 0;
          if (uVar3 != 0) {
            do {
              local_60 = 0x1d;
              local_58 = uVar6;
              uStack_54 = uVar7;
              if (lVar8 != 0) {
                uStack_54 = 1;
                local_58 = uVar7;
              }
              local_50 = (ulonglong)(lVar8 == 0);
              uStack_5c = uVar5;
              FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x6c) + 0x1978),&local_68,
                            *(undefined4 *)(param_1 + 0x9c),uVar6 + uVar3 * uVar7);
              lVar1 = 0x7c;
              if (lVar8 == 0) {
                lVar1 = 0x74;
              }
              FUN_180205960(*(longlong *)(param_1 + 0x60) + 0x6d0,*(undefined4 *)(param_1 + 0x68),
                            *(undefined8 *)(lVar1 + param_1),&local_60,local_68);
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar3);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar2);
      }
    }
    else {
      *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x90);
    }
  }
  return *(int *)(param_1 + 0x9c) + param_2;
}

