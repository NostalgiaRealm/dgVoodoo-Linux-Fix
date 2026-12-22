/*
 * FUN_140013a20 at 140013a20
 * undefined8 __fastcall FUN_140013a20(longlong param_1)
 * Address ranges: 140013a20-140013d15
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_140013a20(longlong param_1)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar10;
  longlong *local_res8;
  longlong *local_res10;
  undefined1 local_168 [296];
  int local_40;
  int iStack_3c;
  ulonglong uVar9;
  
  uVar10 = 0;
  local_res10 = (longlong *)0x0;
  if ((*(longlong **)(param_1 + 0x310) == (longlong *)0x0) ||
     (uVar3 = (**(code **)(**(longlong **)(param_1 + 0x310) + 0x68))(), (int)uVar3 == 0)) {
    iVar2 = (**(code **)(param_1 + 0x2a8))(&DAT_140028f98,&local_res10);
    if (-1 < iVar2) {
      if (*(longlong **)(param_1 + 0x310) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(param_1 + 0x310) + 0x10))();
      }
      *(longlong **)(param_1 + 0x310) = local_res10;
    }
    local_res10 = *(longlong **)(param_1 + 0x310);
    if (local_res10 == (longlong *)0x0) {
      return 0;
    }
    FUN_140024c18(*(LPVOID *)(param_1 + 0x318));
    *(undefined8 *)(param_1 + 0x318) = 0;
    *(undefined8 *)(param_1 + 800) = 0;
    local_res8 = (longlong *)0x0;
    iVar2 = (**(code **)(*local_res10 + 0x60))(local_res10,0,&local_res8);
    uVar3 = uVar10;
    while (uVar7 = uVar10, -1 < iVar2) {
      iVar2 = (**(code **)(*local_res8 + 0x50))(local_res8,local_168);
      if (-1 < iVar2) {
        uVar7 = 0xffffffff;
        uVar4 = CONCAT44(iStack_3c,local_40);
        uVar9 = uVar10;
        do {
          if (((*(int *)(param_1 + 0x10 + uVar9 * 0x28) == local_40) &&
              (*(int *)(param_1 + 0x14 + uVar9 * 0x28) == iStack_3c)) &&
             ((local_40 != 0 || (iStack_3c != 0)))) {
            (**(code **)(*local_res8 + 0x10))();
            uVar4 = CONCAT44(iStack_3c,local_40);
            local_res8 = (longlong *)0x0;
            uVar7 = uVar9;
            break;
          }
          if ((*(longlong *)(param_1 + 8 + uVar9 * 0x28) == 0) && ((int)uVar7 == -1)) {
            uVar7 = uVar9;
          }
          uVar8 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar8;
        } while (uVar8 < 0x10);
        iVar2 = (int)uVar7;
        if (local_res8 == (longlong *)0x0) {
          if (iVar2 != -1) goto LAB_140013be4;
        }
        else if (iVar2 == -1) {
          (**(code **)(*local_res8 + 0x10))(local_res8);
        }
        else {
          lVar6 = (longlong)iVar2;
          *(longlong **)(param_1 + 8 + lVar6 * 0x28) = local_res8;
          *(undefined8 *)(param_1 + 0x10 + lVar6 * 0x28) = uVar4;
          *(undefined1 *)(param_1 + 0x1c + lVar6 * 0x28) = 1;
LAB_140013be4:
          iVar1 = *(int *)(param_1 + 0x324);
          if (*(int *)(param_1 + 800) == iVar1) {
            uVar7 = 0x10;
            if (iVar1 != 0) {
              uVar7 = (ulonglong)(uint)(iVar1 * 2);
            }
            puVar5 = (undefined8 *)thunk_FUN_140024bf4(uVar7 * 4);
            if (puVar5 == (undefined8 *)0x0) goto LAB_140013c60;
            FUN_140024fd0(puVar5,*(undefined8 **)(param_1 + 0x318),
                          (ulonglong)*(uint *)(param_1 + 0x324) << 2);
            FUN_140024c18(*(LPVOID *)(param_1 + 0x318));
            *(undefined8 **)(param_1 + 0x318) = puVar5;
            *(int *)(param_1 + 0x324) = (int)uVar7;
          }
          *(int *)(*(longlong *)(param_1 + 0x318) + (ulonglong)*(uint *)(param_1 + 800) * 4) = iVar2
          ;
          *(int *)(param_1 + 800) = *(int *)(param_1 + 800) + 1;
        }
      }
LAB_140013c60:
      uVar3 = (ulonglong)((int)uVar3 + 1);
      iVar2 = (**(code **)(*local_res10 + 0x60))(local_res10,uVar3,&local_res8);
    }
    do {
      uVar3 = uVar7;
      if (*(char *)(param_1 + 0x1c + uVar7 * 0x28) != '\0') {
        if (*(uint *)(param_1 + 800) != 0) {
          uVar3 = uVar10;
          do {
            if (*(int *)(*(longlong *)(param_1 + 0x318) + uVar3 * 4) == (int)uVar7) {
              if ((int)uVar3 != -1) goto LAB_140013ce7;
              break;
            }
            uVar8 = (int)uVar3 + 1;
            uVar3 = (ulonglong)uVar8;
          } while (uVar8 < *(uint *)(param_1 + 800));
        }
        uVar3 = (**(code **)(**(longlong **)(param_1 + 8 + uVar7 * 0x28) + 0x10))();
        *(undefined1 *)(param_1 + 0x1c + uVar7 * 0x28) = 0;
      }
LAB_140013ce7:
      uVar8 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar8;
    } while (uVar8 < 0x10);
  }
  return CONCAT71((int7)(uVar3 >> 8),1);
}

