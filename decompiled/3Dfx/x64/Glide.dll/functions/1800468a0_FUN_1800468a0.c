/*
 * FUN_1800468a0 at 1800468a0
 * undefined8 __fastcall FUN_1800468a0(longlong param_1)
 * Address ranges: 1800468a0-180046b96
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800468a0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong *plVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  ulonglong in_RAX;
  undefined8 uVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined8 local_res8 [2];
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  uVar11 = 0;
  if (*(int *)(param_1 + 0xb64) != 0) {
    do {
      plVar4 = *(longlong **)
                ((ulonglong)*(uint *)(param_1 + 0x18) * 0x20 + *(longlong *)(param_1 + 0x10));
      iVar6 = (**(code **)(*plVar4 + 0x48))
                        (plVar4,*(undefined4 *)(param_1 + 0xb5c),&DAT_1800631f0,
                         param_1 + ((ulonglong)uVar11 + 0xd2) * 8);
      in_RAX = 0;
      if (iVar6 < 0) break;
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(uint *)(param_1 + 0xb64));
  }
  puVar1 = (undefined8 *)(param_1 + 0x690);
  if (uVar11 != *(uint *)(param_1 + 0xb64)) {
LAB_180046b6d:
    uVar11 = uVar11 + 1;
    uVar12 = (ulonglong)uVar11;
    while (uVar11 != 0) {
      uVar11 = (int)uVar12 - 1;
      uVar12 = (ulonglong)uVar11;
      in_RAX = (**(code **)(*(longlong *)puVar1[uVar12] + 0x10))();
      puVar1[uVar12] = 0;
    }
    return in_RAX & 0xffffffffffffff00;
  }
  puVar2 = (undefined8 *)(param_1 + 0x688);
  plVar4 = *(longlong **)
            ((ulonglong)*(uint *)(param_1 + 0x18) * 0x20 + *(longlong *)(param_1 + 0x10));
  iVar6 = (**(code **)(*plVar4 + 0x60))
                    (plVar4,0,*(undefined4 *)(param_1 + 0xb5c),*puVar1,0,&DAT_1800631e0,puVar2);
  in_RAX = 0;
  if (iVar6 < 0) goto LAB_180046b6d;
  *(undefined4 *)(param_1 + 0xb60) = 0;
  local_res8[0] = 0;
  local_res18 = 0;
  local_res20 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  iVar6 = (*(code *)**(undefined8 **)*puVar2)((undefined8 *)*puVar2,&DAT_18005f5d0,local_res8);
  puVar1 = *(undefined8 **)*puVar2;
  if (iVar6 < 0) {
    iVar6 = (*(code *)*puVar1)((longlong *)*puVar2,&DAT_18005f5c0,&local_res18);
    puVar1 = *(undefined8 **)*puVar2;
    if (iVar6 < 0) {
      iVar6 = (*(code *)*puVar1)((longlong *)*puVar2,&DAT_18005f5b0,&local_res20);
      puVar1 = *(undefined8 **)*puVar2;
      if (iVar6 < 0) {
        iVar6 = (*(code *)*puVar1)((longlong *)*puVar2,&DAT_18005f560,&local_48);
        puVar1 = *(undefined8 **)*puVar2;
        if (iVar6 < 0) {
          iVar6 = (*(code *)*puVar1)((longlong *)*puVar2,&DAT_18005f550,&local_40);
          puVar1 = *(undefined8 **)*puVar2;
          if (iVar6 < 0) {
            iVar6 = (*(code *)*puVar1)((longlong *)*puVar2,&DAT_18005f620,&local_38);
            puVar1 = *(undefined8 **)*puVar2;
            if (iVar6 < 0) {
              iVar6 = (*(code *)*puVar1)((longlong *)*puVar2,&DAT_18005f610,&local_30);
              if (iVar6 < 0) goto LAB_180046ae1;
              (**(code **)(*(longlong *)*puVar2 + 0x10))();
              *(undefined4 *)(param_1 + 0xb60) = 1;
              uVar8 = local_30;
            }
            else {
              (*(code *)puVar1[2])();
              *(undefined4 *)(param_1 + 0xb60) = 2;
              uVar8 = local_38;
            }
          }
          else {
            (*(code *)puVar1[2])();
            *(undefined4 *)(param_1 + 0xb60) = 3;
            uVar8 = local_40;
          }
        }
        else {
          (*(code *)puVar1[2])();
          *(undefined4 *)(param_1 + 0xb60) = 4;
          uVar8 = local_48;
        }
      }
      else {
        (*(code *)puVar1[2])();
        *(undefined4 *)(param_1 + 0xb60) = 5;
        uVar8 = local_res20;
      }
    }
    else {
      (*(code *)puVar1[2])();
      *(undefined4 *)(param_1 + 0xb60) = 6;
      uVar8 = local_res18;
    }
  }
  else {
    (*(code *)puVar1[2])();
    *(undefined4 *)(param_1 + 0xb60) = 7;
    uVar8 = local_res8[0];
  }
  *puVar2 = uVar8;
LAB_180046ae1:
  if (*(longlong *)(param_1 + 0xb10) != 0) {
    LOCK();
    plVar4 = (longlong *)(*(longlong *)(param_1 + 0xb10) + 0x28);
    lVar3 = *plVar4;
    *plVar4 = *plVar4 + 1;
    UNLOCK();
    *(longlong *)(param_1 + 0xb78) = lVar3 + 1;
  }
  lVar3 = *(longlong *)(param_1 + 0xb40);
  if ((lVar3 != 0) && (1 < *(uint *)(param_1 + 0xb60))) {
    uVar7 = ~*(uint *)(lVar3 + 0x18);
    uVar11 = 0;
    if (uVar7 != 0) {
      for (; (uVar7 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
      }
    }
    uVar10 = 0xffffffff;
    if (uVar7 != 0) {
      pbVar5 = (byte *)(lVar3 + 0x18 + ((longlong)(int)uVar11 >> 3));
      *pbVar5 = *pbVar5 | '\x01' << (uVar11 & 7);
      uVar10 = uVar11;
    }
    *(uint *)(param_1 + 0xb50) = uVar10;
  }
  puVar9 = FUN_18005cd34((undefined1 *)(param_1 + 0x20),0,0x660);
  *(undefined4 *)(param_1 + 0x670) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x66c) = 0x7ff00000;
  *(undefined4 *)(param_1 + 0x668) = 0x7ff00000;
  *(undefined4 *)(param_1 + 0x664) = 0x7ff00000;
  *(undefined4 *)(param_1 + 0x660) = 0x7ff00000;
  return CONCAT71((int7)((ulonglong)puVar9 >> 8),1);
}

