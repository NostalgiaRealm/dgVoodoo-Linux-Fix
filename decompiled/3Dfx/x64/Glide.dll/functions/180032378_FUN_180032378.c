/*
 * FUN_180032378 at 180032378
 * undefined8 __fastcall FUN_180032378(longlong param_1, undefined4 * param_2, undefined4 * param_3)
 * Address ranges: 180032378-1800325fd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180032378(longlong param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint *puVar1;
  undefined8 *puVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined4 *puVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  bool bVar11;
  int local_res8 [2];
  int local_res20 [2];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined8 local_6c;
  undefined4 local_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined8 local_44;
  undefined8 uStack_3c;
  undefined8 local_34;
  
  puVar1 = (uint *)(param_1 + 0x148);
  FUN_18005cd34((undefined1 *)puVar1,0,0x480);
  lVar8 = 0;
  do {
    lVar9 = lVar8 + 1;
    *(undefined8 *)(param_1 + 0x208 + lVar8 * 0x180) =
         *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x31b0);
    *(ulonglong *)(param_1 + 0x210 + lVar8 * 0x180) =
         (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x31b8) * 0x18c0 +
         *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0) + 0x6b0;
    puVar1[lVar8 * 0x60] = *(uint *)(*(longlong *)(param_1 + 0x140) + 0x31b8);
    lVar8 = lVar9;
  } while (lVar9 != 3);
  uVar4 = FUN_1800363f8(puVar1,param_2,'\0');
  if ((char)uVar4 != '\0') {
    uVar5 = FUN_1800363f8((uint *)(param_1 + 0x2c8),param_2,'\0');
    if ((char)uVar5 != '\0') {
      bVar11 = *(int *)(*(longlong *)(param_1 + 0x140) + 0xdc) == 2;
      if (bVar11) {
        param_2 = param_3;
      }
      uVar5 = FUN_1800363f8((uint *)(param_1 + 0x448),param_2,bVar11);
      if ((char)uVar5 != '\0') {
        uVar5 = FUN_180030d28(param_1);
        if ((char)uVar5 != '\0') {
          puVar2 = (undefined8 *)(param_1 + 0x6b8);
          local_60 = 0x300000015;
          uStack_58 = 0x300000003;
          local_50 = 0;
          local_4c = 1;
          local_44 = 0;
          uStack_3c = 0;
          local_48 = 8;
          local_34 = 0;
          plVar6 = (longlong *)**(undefined8 **)(*(longlong *)(param_1 + 0x140) + 0x31c0);
          (**(code **)(*plVar6 + 0xb8))(plVar6,&local_60,puVar2);
          local_78 = 0x40;
          puVar7 = &local_78;
          local_74 = 2;
          local_70 = 1;
          local_6c = 0x10000;
          local_64 = 0x10;
          plVar6 = (longlong *)**(undefined8 **)(*(longlong *)(param_1 + 0x140) + 0x31c0);
          plVar10 = (longlong *)(param_1 + 0x6b0);
          iVar3 = (**(code **)(*plVar6 + 0x18))(plVar6,puVar7,0);
          if (-1 < iVar3) {
            local_res20[0] = 0x10;
            local_res8[0] = 0;
            uVar5 = FUN_18004c37c(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0),
                                  (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x31b8),1,
                                  plVar10,(longlong *)(param_1 + 0x6b0),local_res20,local_res8);
            DAT_18006b888 = param_1;
            return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
          }
          plVar6 = (longlong *)*puVar2;
          (**(code **)(*plVar6 + 0x10))();
          *puVar2 = 0;
          FUN_18004ba30(plVar6,puVar7,0x17,param_1 + 0x5c8);
          FUN_18004bc10(plVar6,puVar7,3,param_1 + 0x680,param_1 + 0x698);
        }
        FUN_180036538((uint *)(param_1 + 0x448));
      }
      FUN_180036538((uint *)(param_1 + 0x2c8));
    }
    uVar4 = FUN_180036538(puVar1);
  }
  return uVar4 & 0xffffffffffffff00;
}

