/*
 * FUN_180006a60 at 180006a60
 * undefined8 __fastcall FUN_180006a60(longlong param_1)
 * Address ranges: 180006a60-180006b85
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180006a60(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  bool bVar4;
  undefined8 in_RAX;
  longlong *plVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  uint uVar8;
  uint *puVar9;
  
  if (*(longlong *)(param_1 + 0x28) == 0) {
    iVar1 = *(int *)(*(longlong *)(param_1 + 0x30) + 0x800);
    if ((((iVar1 == 0) || (iVar1 == 3)) || (iVar1 == 5)) || (iVar1 == 6)) {
      *(undefined1 *)(*(longlong *)(param_1 + 0x30) + 0x826) = 1;
    }
    puVar9 = (uint *)(*(longlong *)(param_1 + 0x30) + 0x800);
    uVar8 = *puVar9;
    uVar7 = (ulonglong)uVar8;
    if (uVar8 == 0) {
      bVar4 = FUN_18005e410();
      if (!bVar4) goto LAB_180006ad4;
      puVar9 = (uint *)(*(longlong *)(param_1 + 0x30) + 0x800);
LAB_180006abb:
      plVar5 = FUN_1800414d4(uVar7,(longlong)puVar9);
    }
    else {
      uVar8 = uVar8 - 5;
      uVar7 = (ulonglong)uVar8;
      if ((uVar8 == 0) || (uVar8 == 1)) goto LAB_180006abb;
LAB_180006ad4:
      plVar5 = FUN_1800418e0(uVar7,(int *)(*(longlong *)(param_1 + 0x30) + 0x800));
    }
    *(longlong **)(param_1 + 0x28) = plVar5;
    uVar7 = 0;
    if (plVar5 != (longlong *)0x0) {
      lVar2 = *plVar5;
      uVar6 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x60))
                        (*(longlong **)(param_1 + 0x30),&DAT_180061510);
      uVar7 = (**(code **)(lVar2 + 8))(plVar5,*(longlong *)(param_1 + 0x30) + 0x800,uVar6);
      if ((char)uVar7 != '\0') {
        uVar7 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x10))();
        if ((char)uVar7 != '\0') {
          uVar7 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x68))();
          if ((int)uVar7 != 0) {
            in_RAX = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x70))
                               (*(longlong **)(param_1 + 0x28),0);
            *(int *)(param_1 + 0x20) = (int)in_RAX;
            iVar1 = *(int *)(*(longlong *)(param_1 + 0x30) + 0x808);
            *(uint *)(param_1 + 0x24) = -(uint)(iVar1 != 0) & iVar1 - 1U;
            goto LAB_180006b5c;
          }
        }
        puVar3 = *(undefined8 **)(param_1 + 0x28);
        if (puVar3 != (undefined8 *)0x0) {
          uVar7 = (**(code **)*puVar3)(puVar3,1);
        }
        *(undefined8 *)(param_1 + 0x28) = 0;
      }
    }
    uVar7 = uVar7 & 0xffffffffffffff00;
  }
  else {
LAB_180006b5c:
    uVar7 = CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
  }
  return uVar7;
}

