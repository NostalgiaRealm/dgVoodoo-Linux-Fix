/*
 * FUN_180160418 at 180160418
 * undefined FUN_180160418(void)
 * Address ranges: 180160418-180160733
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180160418(longlong param_1)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  undefined *puVar7;
  int iVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  char cVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  ulonglong uVar16;
  undefined8 uVar17;
  longlong local_68;
  ulonglong local_60;
  ulonglong local_58;
  longlong local_50;
  longlong lStack_48;
  
  uVar9 = thunk_FUN_18021cfb8();
  thunk_FUN_18021cfa4(uVar9,1);
  puVar7 = __hybrid_os_arm64x_dispatch_icall;
  uVar9 = *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1540) + 0x18);
  cVar12 = *(char *)(param_1 + 0xb8);
  do {
    if (cVar12 != '\0') {
      return 0;
    }
    thunk_FUN_18021cdd8(param_1 + 0x80);
    uVar11 = 0;
    if (*(int *)(param_1 + 0x60) != 0) {
      (*(code *)puVar7)(0x18021e000);
      uVar10 = (*extraout_x11)();
      if (*(uint *)(param_1 + 0x50) != 0xffffffff) {
        local_60 = 0;
        uVar16 = (ulonglong)*(uint *)(param_1 + 0x50);
        local_58 = uVar10;
        do {
          puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x40) + uVar16 * 0x40);
          uVar10 = *puVar1;
          uVar11 = local_60;
          if ((uVar10 == 0) || (uVar11 = puVar1[2], local_58 < puVar1[2])) break;
          if (*(char *)((longlong)puVar1 + 0x3d) == '\0') {
            iVar8 = *(int *)(uVar10 + 0x10);
            if (iVar8 - 9U < 2) {
              uVar11 = 0;
              local_68 = 0;
              uVar10 = puVar1[4];
              lVar6 = (ulonglong)(uint)puVar1[5] * 8;
              lStack_48 = (ulonglong)((uint)puVar1[5] + 1) << 3;
              local_50 = lVar6;
              (*(code *)puVar7)(0x18021e000);
              iVar8 = (*extraout_x11_00)(uVar10,0,&local_50,&local_68);
              if (-1 < iVar8) {
                uVar11 = *(ulonglong *)(lVar6 + local_68);
                local_50 = 0;
                lStack_48 = 0;
                (*(code *)puVar7)(0x18021e000);
                (*extraout_x11_01)(uVar10,0,&local_50);
              }
              cVar12 = *(char *)((longlong)puVar1 + 0x3c);
              uVar10 = *puVar1;
LAB_18016059c:
              FUN_18015f2a8(uVar10,uVar11,puVar1[1],cVar12);
            }
            else {
              if (iVar8 == 8) {
                cVar12 = '\x01';
                uVar11 = 1;
                goto LAB_18016059c;
              }
              if (iVar8 == 0xb) {
                cVar12 = *(char *)((longlong)puVar1 + 0x3c);
                uVar11 = (ulonglong)(cVar12 == '\0');
                goto LAB_18016059c;
              }
            }
            if (*(char *)((longlong)puVar1 + 0x3c) != '\0') {
              uVar4 = *(uint *)(param_1 + 0x78);
              uVar14 = 0;
              if (uVar4 != 0) {
                uVar11 = *puVar1;
                uVar15 = uVar4;
                do {
                  uVar5 = uVar15 + uVar14 >> 1;
                  uVar13 = (ulonglong)uVar5;
                  uVar10 = *(ulonglong *)(*(longlong *)(param_1 + 0x70) + uVar13 * 0x18);
                  if (uVar10 <= uVar11) {
                    if (uVar11 <= uVar10) break;
                    uVar14 = uVar5 + 1;
                    uVar13 = (ulonglong)uVar14;
                    uVar5 = uVar15;
                  }
                  uVar15 = uVar5;
                } while (uVar15 != uVar14);
                if (((uint)uVar13 != uVar4) &&
                   (*(ulonglong *)(*(longlong *)(param_1 + 0x70) + uVar13 * 0x18) == uVar11)) {
                  uVar14 = (uint)uVar13 + 1;
                  if (uVar14 < uVar4) {
                    do {
                      uVar11 = (ulonglong)uVar14;
                      puVar2 = (undefined8 *)
                               (*(longlong *)(param_1 + 0x70) + (ulonglong)(uVar14 - 1) * 0x18);
                      uVar14 = uVar14 + 1;
                      puVar3 = (undefined8 *)(*(longlong *)(param_1 + 0x70) + uVar11 * 0x18);
                      uVar17 = *puVar3;
                      puVar2[1] = puVar3[1];
                      *puVar2 = uVar17;
                      puVar2[2] = puVar3[2];
                    } while (uVar14 < *(uint *)(param_1 + 0x78));
                  }
                  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -1;
                }
              }
            }
          }
          uVar14 = (uint)puVar1[7];
          *puVar1 = 0;
          if ((uVar14 != 0xffffffff) &&
             (*(longlong *)(*(longlong *)(param_1 + 0x40) + (ulonglong)uVar14 * 0x40) != 0)) {
            *(uint *)(param_1 + 0x50) = uVar14;
            *(undefined4 *)(puVar1 + 7) =
                 *(undefined4 *)
                  (*(longlong *)(param_1 + 0x40) + (ulonglong)*(uint *)(param_1 + 0x54) * 0x40 +
                  0x38);
            *(int *)(*(longlong *)(param_1 + 0x40) + (ulonglong)*(uint *)(param_1 + 0x54) * 0x40 +
                    0x38) = (int)uVar16;
          }
          *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
          uVar11 = local_60;
          uVar16 = (ulonglong)uVar14;
        } while (uVar14 != 0xffffffff);
      }
    }
    thunk_FUN_18021cdec(param_1 + 0x80);
    if (uVar11 != 0) {
      (*(code *)puVar7)(0x18021e000);
      (*extraout_x11_02)(uVar9,uVar11,*(undefined8 *)(param_1 + 0xb0));
    }
    thunk_FUN_18021cfcc(*(undefined8 *)(param_1 + 0xb0),0xffffffff);
    cVar12 = *(char *)(param_1 + 0xb8);
  } while( true );
}

