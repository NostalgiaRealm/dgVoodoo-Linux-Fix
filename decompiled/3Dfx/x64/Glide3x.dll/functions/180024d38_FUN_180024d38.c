/*
 * FUN_180024d38 at 180024d38
 * undefined8 __fastcall FUN_180024d38(longlong param_1, undefined4 * param_2, undefined4 * param_3)
 * Address ranges: 180024d38-180024fbd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180024d38(longlong param_1,undefined4 *param_2,undefined4 *param_3)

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
  FUN_18005f9f0((undefined1 *)puVar1,0,0xa80);
  lVar8 = 0;
  do {
    lVar9 = lVar8 + 1;
    *(undefined8 *)(param_1 + 0x208 + lVar8 * 0x180) =
         *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x3330);
    *(ulonglong *)(param_1 + 0x210 + lVar8 * 0x180) =
         (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x3338) * 0x18c0 +
         *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3330) + 0x6b0;
    puVar1[lVar8 * 0x60] = *(uint *)(*(longlong *)(param_1 + 0x140) + 0x3338);
    lVar8 = lVar9;
  } while (lVar9 != 7);
  uVar4 = FUN_1800289e4(puVar1,param_2,'\0');
  if ((char)uVar4 != '\0') {
    uVar5 = FUN_1800289e4((uint *)(param_1 + 0x2c8),param_2,'\0');
    if ((char)uVar5 != '\0') {
      bVar11 = *(int *)(*(longlong *)(param_1 + 0x140) + 0xdc) == 2;
      if (bVar11) {
        param_2 = param_3;
      }
      uVar5 = FUN_1800289e4((uint *)(param_1 + 0x448),param_2,bVar11);
      if ((char)uVar5 != '\0') {
        uVar5 = FUN_1800236e4(param_1);
        if ((char)uVar5 != '\0') {
          puVar2 = (undefined8 *)(param_1 + 0xcb8);
          local_60 = 0x300000015;
          uStack_58 = 0x300000003;
          local_50 = 0;
          local_4c = 1;
          local_44 = 0;
          uStack_3c = 0;
          local_48 = 8;
          local_34 = 0;
          plVar6 = (longlong *)**(undefined8 **)(*(longlong *)(param_1 + 0x140) + 0x3340);
          (**(code **)(*plVar6 + 0xb8))(plVar6,&local_60,puVar2);
          local_78 = 0x40;
          puVar7 = &local_78;
          local_74 = 2;
          local_70 = 1;
          local_6c = 0x10000;
          local_64 = 0x10;
          plVar6 = (longlong *)**(undefined8 **)(*(longlong *)(param_1 + 0x140) + 0x3340);
          plVar10 = (longlong *)(param_1 + 0xcb0);
          iVar3 = (**(code **)(*plVar6 + 0x18))(plVar6,puVar7,0);
          if (-1 < iVar3) {
            local_res20[0] = 0x10;
            local_res8[0] = 0;
            uVar5 = FUN_18004e288(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3330),
                                  (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x3338),1,
                                  plVar10,(longlong *)(param_1 + 0xcb0),local_res20,local_res8);
            DAT_18006ca60 = param_1;
            return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
          }
          plVar6 = (longlong *)*puVar2;
          (**(code **)(*plVar6 + 0x10))();
          *puVar2 = 0;
          FUN_18004d93c(plVar6,puVar7,0x17,param_1 + 0xbc8);
          FUN_18004db1c(plVar6,puVar7,3,param_1 + 0xc80,param_1 + 0xc98);
        }
        FUN_180028b24((uint *)(param_1 + 0x448));
      }
      FUN_180028b24((uint *)(param_1 + 0x2c8));
    }
    uVar4 = FUN_180028b24(puVar1);
  }
  return uVar4 & 0xffffffffffffff00;
}

