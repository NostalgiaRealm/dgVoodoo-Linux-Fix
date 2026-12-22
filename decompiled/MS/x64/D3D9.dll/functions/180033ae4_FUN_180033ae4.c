/*
 * FUN_180033ae4 at 180033ae4
 * ulonglong __fastcall FUN_180033ae4(longlong param_1)
 * Address ranges: 180033ae4-180033dc6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180033ae4(longlong param_1)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  ushort uVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined7 extraout_var;
  undefined8 *puVar10;
  ulonglong uVar11;
  longlong *plVar12;
  LPCWSTR pWVar13;
  longlong lVar14;
  HMODULE pHVar15;
  byte bVar16;
  undefined2 *puVar17;
  
  lVar7 = FUN_1800dc868(DAT_1801101b0,&PTR_s_DGD3D11ROOT_18010e708,0);
  lVar14 = 0;
  *(longlong *)(param_1 + 0x250) = lVar7;
  uVar11 = 0;
  if (lVar7 != 0) {
    *(ulonglong *)(param_1 + 0x260) = lVar7 + (ulonglong)*(uint *)(param_1 + 600) * 0x18c0 + 0x6b0;
    uVar8 = FUN_180033830(param_1);
    if ((char)uVar8 != '\0') {
      uVar8 = 0x12;
      iVar4 = *(int *)((ulonglong)*(uint *)(param_1 + 600) * 0x18c0 + 0x6cc +
                      *(longlong *)(param_1 + 0x250));
      puVar9 = &DAT_18010d260;
      if (iVar4 == 0xa000) {
        puVar9 = &DAT_18010d288;
      }
      pHVar15 = DAT_1801101b0;
      cVar5 = FUN_1800d9598(*(longlong *)(param_1 + 0x250),(ulonglong)*(uint *)(param_1 + 600),
                            DAT_1801101b0,0x12,(longlong)puVar9,(LPCWSTR)(param_1 + 0xd8));
      if (cVar5 != '\0') {
        pWVar13 = (LPCWSTR)(ulonglong)*(uint *)(param_1 + 600);
        puVar9 = &DAT_18010d1f0;
        puVar1 = (undefined8 *)(param_1 + 0x1f0);
        if (0xafff < iVar4) {
          puVar9 = &DAT_18010d200;
        }
        plVar12 = *(longlong **)(param_1 + 0x250);
        cVar5 = FUN_1800d9a40((longlong)plVar12,(ulonglong)pWVar13,pHVar15,uVar8,(longlong)puVar9,
                              puVar1);
        if (cVar5 != '\0') {
          pWVar13 = (LPCWSTR)(ulonglong)*(uint *)(param_1 + 600);
          puVar17 = (undefined2 *)&DAT_18010d210;
          puVar2 = (undefined1 *)(param_1 + 0x168);
          if (0xafff < iVar4) {
            puVar17 = &DAT_18010d238;
          }
          cVar5 = FUN_1800d9908(*(longlong *)(param_1 + 0x250),(ulonglong)pWVar13,pHVar15,uVar8,
                                (longlong)puVar17,puVar2);
          if (cVar5 != '\0') {
            pWVar13 = (LPCWSTR)(ulonglong)*(uint *)(param_1 + 600);
            cVar5 = FUN_1800d9708(*(longlong *)(param_1 + 0x250),(ulonglong)pWVar13,DAT_1801101b0,1,
                                  0x18010d1a8,0x18010d198,(LPCWSTR)(param_1 + 0x230),param_1 + 0x228
                                 );
            uVar8 = CONCAT71(extraout_var,cVar5);
            if (cVar5 != '\0') {
              bVar16 = 1;
              do {
                pHVar15 = DAT_1801101b0;
                if (puVar17[lVar14] == 0) {
                  *(undefined8 *)(param_1 + 8 + lVar14 * 8) = 0;
                  *(undefined4 *)(param_1 + 0x90 + lVar14 * 4) = 0;
                }
                else {
                  uVar3 = puVar17[lVar14];
                  uVar6 = FUN_1800f9ab0(DAT_1801101b0,(LPCWSTR)(ulonglong)uVar3,L"RT_CUSTOM");
                  pWVar13 = (LPCWSTR)(ulonglong)uVar3;
                  puVar10 = FUN_1800f9980(pHVar15,pWVar13,L"RT_CUSTOM");
                  if (puVar10 == (undefined8 *)0x0) {
                    uVar8 = 0;
                  }
                  else {
                    *(undefined8 **)(param_1 + 8 + lVar14 * 8) = puVar10;
                    *(undefined4 *)(param_1 + 0x90 + lVar14 * 4) = uVar6;
                    uVar8 = CONCAT71((uint7)(uint3)((uint)uVar6 >> 8),1);
                  }
                  bVar16 = bVar16 & (byte)uVar8;
                }
                lVar14 = lVar14 + 1;
              } while (lVar14 != 0x11);
              if (bVar16 != 0) {
                return CONCAT71((int7)((ulonglong)uVar8 >> 8),1);
              }
              FUN_1800d98a8(0,pWVar13,1,param_1 + 0x230,param_1 + 0x228);
            }
            lVar7 = 0;
            do {
              if (*(longlong **)(puVar2 + lVar7 * 8) != (longlong *)0x0) {
                (**(code **)(**(longlong **)(puVar2 + lVar7 * 8) + 0x10))();
                *(undefined8 *)(puVar2 + lVar7 * 8) = 0;
              }
              lVar7 = lVar7 + 1;
            } while (lVar7 != 0x11);
          }
          lVar7 = 0;
          do {
            plVar12 = (longlong *)puVar1[lVar7];
            if (plVar12 != (longlong *)0x0) {
              (**(code **)(*plVar12 + 0x10))();
              puVar1[lVar7] = 0;
            }
            lVar7 = lVar7 + 1;
          } while (lVar7 != 6);
        }
        FUN_1800d96c8(plVar12,pWVar13,0x12,param_1 + 0xd8);
      }
      FUN_1800d9d74(*(longlong *)(param_1 + 0x250),*(uint *)(param_1 + 600),
                    *(longlong **)(param_1 + 0x238));
    }
    uVar11 = FUN_1800dc8c0(*(longlong **)(param_1 + 0x250));
    *(undefined8 *)(param_1 + 0x250) = 0;
    *(undefined8 *)(param_1 + 0x260) = 0;
  }
  return uVar11 & 0xffffffffffffff00;
}

