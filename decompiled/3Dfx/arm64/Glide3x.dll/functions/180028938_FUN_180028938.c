/*
 * FUN_180028938 at 180028938
 * undefined8 __cdecl FUN_180028938(longlong param_1, uint * param_2, uint * param_3)
 * Address ranges: 180028938-180028c9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180028938(longlong param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  HMODULE pHVar5;
  bool bVar6;
  DWORD DVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  longlong *plVar12;
  ulonglong extraout_x1;
  longlong lVar13;
  undefined1 auVar14 [16];
  int local_b0 [2];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  
  FUN_180063db8((undefined1 *)(param_1 + 0x148),0,0xa80);
  lVar13 = 0;
  do {
    lVar2 = lVar13 + 1;
    lVar4 = param_1 + lVar13 * 0x180;
    *(undefined8 *)(lVar4 + 0x208) = *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x3330);
    *(ulonglong *)(lVar4 + 0x210) =
         *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3330) +
         (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x3338) * 0x18c0 + 0x6b0;
    *(undefined4 *)(param_1 + lVar13 * 0x180 + 0x148) =
         *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x3338);
    lVar13 = lVar2;
  } while (lVar2 != 7);
  uVar10 = FUN_18002d310((uint *)(param_1 + 0x148),param_2,0);
  if ((uVar10 & 1) != 0) {
    uVar10 = FUN_18002d310((uint *)(param_1 + 0x2c8),param_2,0);
    if ((uVar10 & 1) != 0) {
      bVar6 = *(int *)(*(longlong *)(param_1 + 0x140) + 0xdc) == 2;
      if (!bVar6) {
        param_3 = param_2;
      }
      uVar10 = FUN_18002d310((uint *)(param_1 + 0x448),param_3,bVar6);
      pHVar5 = DAT_18006e9c0;
      if ((uVar10 & 1) != 0) {
        puVar3 = (undefined8 *)(param_1 + 0xbc8);
        bVar6 = true;
        uVar9 = *(uint *)(*(longlong *)(param_1 + 0x140) + 0x3338);
        lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3330);
        *(undefined8 *)(param_1 + 0xbd0) = 0;
        *puVar3 = 0;
        *(undefined8 *)(param_1 + 0xbe0) = 0;
        *(undefined8 *)(param_1 + 0xbd8) = 0;
        *(undefined8 *)(param_1 + 0xbf0) = 0;
        *(undefined8 *)(param_1 + 0xbe8) = 0;
        *(undefined8 *)(param_1 + 0xc00) = 0;
        *(undefined8 *)(param_1 + 0xbf8) = 0;
        *(undefined8 *)(param_1 + 0xc10) = 0;
        *(undefined8 *)(param_1 + 0xc08) = 0;
        *(undefined8 *)(param_1 + 0xc20) = 0;
        *(undefined8 *)(param_1 + 0xc18) = 0;
        *(undefined8 *)(param_1 + 0xc30) = 0;
        *(undefined8 *)(param_1 + 0xc28) = 0;
        *(undefined8 *)(param_1 + 0xc40) = 0;
        *(undefined8 *)(param_1 + 0xc38) = 0;
        *(undefined8 *)(param_1 + 0xc50) = 0;
        *(undefined8 *)(param_1 + 0xc48) = 0;
        *(undefined8 *)(param_1 + 0xc60) = 0;
        *(undefined8 *)(param_1 + 0xc58) = 0;
        *(undefined8 *)(param_1 + 0xc70) = 0;
        *(undefined8 *)(param_1 + 0xc68) = 0;
        *(undefined8 *)(param_1 + 0xc78) = 0;
        uVar10 = 0;
        do {
          if (!bVar6) goto LAB_180028c40;
          if ((ushort)(&DAT_18006e1d0)[uVar10] != 0) {
            DVar7 = FUN_180062f90(pHVar5,(LPCWSTR)(ulonglong)(uint)(ushort)(&DAT_18006e1d0)[uVar10],
                                  L"RT_CUSTOM");
            puVar11 = FUN_180062fe0(pHVar5,(LPCWSTR)(ulonglong)(ushort)(&DAT_18006e1d0)[uVar10],
                                    L"RT_CUSTOM");
            if ((puVar11 == (undefined8 *)0x0) ||
               (plVar12 = *(longlong **)(lVar13 + (ulonglong)uVar9 * 0x18c0 + 0x6b0),
               iVar8 = (**(code **)(*plVar12 + 0x78))(plVar12,puVar11,DVar7,0,puVar3 + uVar10),
               iVar8 < 0)) {
              thunk_FUN_180063220(puVar11);
              bVar6 = false;
            }
            else {
              thunk_FUN_180063220(puVar11);
            }
          }
          uVar1 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar1;
        } while (uVar1 < 0x17);
        if (bVar6) {
          uVar9 = FUN_180051ee0(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3330),
                                (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x140) + 0x3338),
                                DAT_18006e9c0,3,0x18006e250,0x18006e220,
                                (undefined1 *)(param_1 + 0xc80),param_1 + 0xc98);
          if ((uVar9 & 1) == 0) {
            lVar13 = 0;
            do {
              if ((longlong *)puVar3[lVar13] != (longlong *)0x0) {
                (**(code **)(*(longlong *)puVar3[lVar13] + 0x10))();
                puVar3[lVar13] = 0;
              }
              lVar13 = lVar13 + 1;
            } while (lVar13 != 0x17);
          }
          else {
            local_70 = 0;
            uStack_68 = 0;
            local_60 = 0;
            local_90 = 0x300000015;
            uStack_88 = 0x300000003;
            local_80 = 0x100000000;
            uStack_78 = 8;
            plVar12 = (longlong *)**(undefined8 **)(*(longlong *)(param_1 + 0x140) + 0x3340);
            (**(code **)(*plVar12 + 0xb8))(plVar12,&local_90,param_1 + 0xcb8);
            local_a8 = 0x200000040;
            uStack_a0 = 0x1000000000001;
            local_98 = 0x1000000000;
            lVar13 = param_1 + 0xcb0;
            plVar12 = (longlong *)**(undefined8 **)(*(longlong *)(param_1 + 0x140) + 0x3340);
            iVar8 = (**(code **)(*plVar12 + 0x18))(plVar12,&local_a8,0);
            if (-1 < iVar8) {
              local_b0[0] = 0;
              local_b0[1] = 0x10;
              FUN_180052fd0(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3330),
                            *(uint *)(*(longlong *)(param_1 + 0x140) + 0x3338),1,lVar13,
                            (longlong *)(param_1 + 0xcb0),local_b0 + 1,local_b0);
              DAT_18006ea50 = param_1;
              return 1;
            }
            (**(code **)(**(longlong **)(param_1 + 0xcb8) + 0x10))();
            *(undefined8 *)(param_1 + 0xcb8) = 0;
            lVar13 = 0;
            uVar10 = extraout_x1;
            do {
              auVar14._8_8_ = 0;
              auVar14._0_8_ = uVar10;
              auVar14 = auVar14 << 0x40;
              if ((longlong *)puVar3[lVar13] != (longlong *)0x0) {
                auVar14 = (**(code **)(*(longlong *)puVar3[lVar13] + 0x10))();
                puVar3[lVar13] = 0;
              }
              uVar10 = auVar14._8_8_;
              lVar13 = lVar13 + 1;
            } while (lVar13 != 0x17);
            FUN_180052028(auVar14._0_8_,uVar10,3,param_1 + 0xc80,param_1 + 0xc98);
          }
        }
        else {
LAB_180028c40:
          lVar13 = 0;
          do {
            if ((longlong *)puVar3[lVar13] != (longlong *)0x0) {
              (**(code **)(*(longlong *)puVar3[lVar13] + 0x10))();
              puVar3[lVar13] = 0;
            }
            lVar13 = lVar13 + 1;
          } while (lVar13 != 0x17);
        }
        FUN_18002d8f8((uint *)(param_1 + 0x448));
      }
      FUN_18002d8f8((uint *)(param_1 + 0x2c8));
    }
    FUN_18002d8f8((uint *)(param_1 + 0x148));
  }
  return 0;
}

