/*
 * FUN_18004f840 at 18004f840
 * undefined8 __fastcall FUN_18004f840(longlong param_1)
 * Address ranges: 18004f840-18004fade
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18004f840(longlong param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong *local_res8;
  longlong *local_res10;
  undefined1 local_168 [296];
  int local_40;
  int iStack_3c;
  
  local_res10 = (longlong *)0x0;
  if ((*(longlong **)(param_1 + 0x688) == (longlong *)0x0) ||
     (uVar4 = (**(code **)(**(longlong **)(param_1 + 0x688) + 0x68))(), (int)uVar4 == 0)) {
    iVar2 = (**(code **)(param_1 + 0x2b8))(&DAT_180063988,&local_res10);
    if (-1 < iVar2) {
      if (*(longlong **)(param_1 + 0x688) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(param_1 + 0x688) + 0x10))();
      }
      *(longlong **)(param_1 + 0x688) = local_res10;
    }
    local_res10 = *(longlong **)(param_1 + 0x688);
    if (local_res10 == (longlong *)0x0) {
      return 0;
    }
    FUN_18005c338(*(LPVOID *)(param_1 + 0x690));
    *(undefined8 *)(param_1 + 0x690) = 0;
    *(undefined8 *)(param_1 + 0x698) = 0;
    iVar2 = 0;
    local_res8 = (longlong *)0x0;
    uVar4 = (**(code **)(*local_res10 + 0x60))(local_res10,0,&local_res8);
    while (-1 < (int)uVar4) {
      iVar3 = (**(code **)(*local_res8 + 0x50))(local_res8,local_168);
      if (-1 < iVar3) {
        uVar9 = 0xffffffff;
        uVar4 = CONCAT44(iStack_3c,local_40);
        uVar8 = 0;
        do {
          if (((*(int *)(param_1 + 0x20 + uVar8 * 0x28) == local_40) &&
              (*(int *)(param_1 + 0x24 + uVar8 * 0x28) == iStack_3c)) &&
             ((local_40 != 0 || (iStack_3c != 0)))) {
            (**(code **)(*local_res8 + 0x10))();
            uVar4 = CONCAT44(iStack_3c,local_40);
            local_res8 = (longlong *)0x0;
            uVar9 = uVar8;
            break;
          }
          if ((*(longlong *)(param_1 + 0x18 + uVar8 * 0x28) == 0) && ((int)uVar9 == -1)) {
            uVar9 = uVar8;
          }
          uVar6 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar6;
        } while (uVar6 < 0x10);
        iVar3 = (int)uVar9;
        if (local_res8 == (longlong *)0x0) {
          if (iVar3 != -1) goto LAB_18004f9d6;
        }
        else if (iVar3 == -1) {
          (**(code **)(*local_res8 + 0x10))(local_res8);
        }
        else {
          lVar7 = (longlong)iVar3;
          *(longlong **)(param_1 + 0x18 + lVar7 * 0x28) = local_res8;
          *(undefined8 *)(param_1 + 0x20 + lVar7 * 0x28) = uVar4;
          *(undefined1 *)(param_1 + 0x2c + lVar7 * 0x28) = 1;
LAB_18004f9d6:
          iVar1 = *(int *)(param_1 + 0x69c);
          if (*(int *)(param_1 + 0x698) == iVar1) {
            uVar9 = 0x10;
            if (iVar1 != 0) {
              uVar9 = (ulonglong)(uint)(iVar1 * 2);
            }
            puVar5 = (undefined8 *)thunk_FUN_18005c314(uVar9 * 4);
            if (puVar5 == (undefined8 *)0x0) goto LAB_18004fa55;
            FUN_18005dd90(puVar5,*(undefined8 **)(param_1 + 0x690),
                          (ulonglong)*(uint *)(param_1 + 0x69c) << 2);
            FUN_18005c338(*(LPVOID *)(param_1 + 0x690));
            *(undefined8 **)(param_1 + 0x690) = puVar5;
            *(int *)(param_1 + 0x69c) = (int)uVar9;
          }
          *(int *)(*(longlong *)(param_1 + 0x690) + (ulonglong)*(uint *)(param_1 + 0x698) * 4) =
               iVar3;
          *(int *)(param_1 + 0x698) = *(int *)(param_1 + 0x698) + 1;
        }
      }
LAB_18004fa55:
      iVar2 = iVar2 + 1;
      uVar4 = (**(code **)(*local_res10 + 0x60))(local_res10,iVar2,&local_res8);
    }
    uVar9 = 0;
    do {
      if (*(char *)(param_1 + 0x2c + uVar9 * 0x28) != '\0') {
        uVar8 = 0;
        if (*(uint *)(param_1 + 0x698) != 0) {
          do {
            if (*(int *)(*(longlong *)(param_1 + 0x690) + uVar8 * 4) == (int)uVar9) {
              if ((int)uVar8 != -1) goto LAB_18004faba;
              break;
            }
            uVar6 = (int)uVar8 + 1;
            uVar8 = (ulonglong)uVar6;
          } while (uVar6 < *(uint *)(param_1 + 0x698));
        }
        uVar4 = (**(code **)(**(longlong **)(param_1 + 0x18 + uVar9 * 0x28) + 0x10))();
        *(undefined1 *)(param_1 + 0x2c + uVar9 * 0x28) = 0;
      }
LAB_18004faba:
      uVar6 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar6;
    } while (uVar6 < 0x10);
  }
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}

