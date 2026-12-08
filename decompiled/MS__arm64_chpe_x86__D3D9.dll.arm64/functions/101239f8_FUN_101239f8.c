/*
 * FUN_101239f8 at 101239f8
 * undefined FUN_101239f8(void)
 * Address ranges: 10123848-1012384b;101239f8-10123a47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_101239f8(undefined4 *param_1,undefined8 param_2,byte param_3,uint param_4)

{
  uint *puVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  undefined1 uVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  uint uVar13;
  int *in_w7;
  ushort *puVar14;
  byte *pbVar15;
  undefined4 *puVar16;
  ushort *in_w11;
  code *extraout_w11;
  byte *in_w13;
  int *in_w14;
  ushort *in_w15;
  undefined4 *unaff_w19;
  int iVar17;
  int *unaff_w20;
  ulonglong unaff_x21;
  ulonglong unaff_x22;
  ulonglong unaff_x23;
  int unaff_w26;
  undefined4 unaff_w29;
  undefined4 unaff_w30;
  undefined1 in_z2 [32];
  undefined8 in_d16;
  undefined8 in_register_00005208;
  undefined1 in_z25 [32];
  undefined4 in_p0;
  undefined4 *in_stack_00000000;
  ushort *in_stack_00000004;
  ushort *in_stack_00000008;
  byte *in_stack_0000000c;
  uint in_stack_00000010;
  undefined4 auStack_120 [60];
  undefined4 auStack_10 [4];
  
  puVar11 = &stack0x00000000;
  puVar14 = (ushort *)(uint)param_3;
  bVar8 = false;
  bVar9 = true;
  if (param_3 != 0) {
    bVar9 = 3 < param_3;
    bVar8 = param_3 == 4;
  }
switchD_10123a18_caseD_10123a04:
  if (bVar9 && !bVar8) {
    return param_1;
  }
  puVar16 = (undefined4 *)((int)puVar14 + -1);
  pbVar15 = &switchD_10123a18::caseD_10123a48;
  puVar14 = (ushort *)(int)*(char *)((int)puVar14 + 0x10123a47);
switchD_10123a18_caseD_10123a14:
  puVar14 = (ushort *)(&switchD_10123a18::caseD_10123a48 + (int)puVar14 * 4);
  uVar13 = (uint)param_2;
  switch(puVar14) {
  case (ushort *)0x10123848:
    SVE_add(in_z25,in_p0,in_z25,in_z2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x10123868:
    in_stack_0000000c = (byte *)((int)puVar14 * 0x10 | 0x101002);
    param_2 = 0x14;
    in_stack_00000008 = (ushort *)0x300005f;
    in_stack_00000004 = (ushort *)0x3;
    in_stack_00000000 = param_1;
    in_stack_00000010 = uVar13;
    param_1 = puVar11;
switchD_10123a18_caseD_1012388c:
    param_1 = (undefined4 *)FUN_101230b8(param_1,param_2);
switchD_10123a18_caseD_10123898:
    return param_1;
  case (ushort *)0x1012388c:
    goto switchD_10123a18_caseD_1012388c;
  case (ushort *)0x10123898:
    goto switchD_10123a18_caseD_10123898;
  case (ushort *)0x101238cc:
    in_stack_00000008 = (ushort *)0x400005f;
    in_stack_0000000c = &switchD_10123a18::caseD_10123a48;
    in_stack_00000004 = (ushort *)0x4;
    in_stack_00000000 = param_1;
    param_1 = (undefined4 *)FUN_101230b8(puVar11);
switchD_10123a18_caseD_101238e8:
switchD_10123a18_caseD_101238ec:
    return param_1;
  case (ushort *)0x101238e8:
    goto switchD_10123a18_caseD_101238e8;
  case (ushort *)0x101238ec:
    goto switchD_10123a18_caseD_101238ec;
  case (ushort *)0x101238f0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x10123908:
    in_stack_00000010 = uVar13;
  case (ushort *)0x1012390c:
    param_2 = 0x14;
    puVar16 = (undefined4 *)((int)puVar14 * 0x10 | 0x101002);
switchD_10123a18_caseD_10123918:
    in_stack_00000008 = (ushort *)((param_4 & 0xf) << 0xb | 0x3000062);
    puVar14 = (ushort *)0x3;
    in_stack_0000000c = (byte *)puVar16;
switchD_10123a18_caseD_1012392c:
    in_stack_00000000 = param_1;
    in_stack_00000004 = puVar14;
    param_1 = (undefined4 *)FUN_101230b8(puVar11,param_2);
switchD_10123a18_caseD_1012393c:
switchD_10123a18_caseD_10123940:
    return param_1;
  case (ushort *)0x10123918:
    goto switchD_10123a18_caseD_10123918;
  case (ushort *)0x1012392c:
    goto switchD_10123a18_caseD_1012392c;
  case (ushort *)0x1012393c:
    goto switchD_10123a18_caseD_1012393c;
  case (ushort *)0x10123940:
    goto switchD_10123a18_caseD_10123940;
  case (ushort *)0x10123948:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x1012394c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x10123950:
    puVar11 = puVar11 + -4;
    *puVar11 = unaff_w29;
  case (ushort *)0x10123954:
    puVar11 = puVar11 + -8;
    puVar16 = (undefined4 *)((uint)param_3 << 4 | 0x101002);
switchD_10123a18_caseD_10123968:
    puVar14 = (ushort *)0x4000064;
    pbVar15 = (byte *)(param_4 & 0xf);
switchD_10123a18_caseD_10123970:
    pbVar15 = (byte *)((uint)puVar14 | (int)pbVar15 << 0xb);
    puVar11[4] = uVar13;
    puVar11[5] = 1;
switchD_10123a18_caseD_1012397c:
    param_2 = 0x18;
    puVar14 = (ushort *)&DAT_00000004;
    puVar11[2] = pbVar15;
    puVar11[3] = puVar16;
switchD_10123a18_caseD_10123988:
    *puVar11 = param_1;
    puVar11[1] = puVar14;
    param_1 = (undefined4 *)FUN_101230b8(puVar11,param_2);
switchD_10123a18_caseD_10123994:
    return param_1;
  case (ushort *)0x10123968:
    goto switchD_10123a18_caseD_10123968;
  case (ushort *)0x10123970:
    goto switchD_10123a18_caseD_10123970;
  case (ushort *)0x1012397c:
    goto switchD_10123a18_caseD_1012397c;
  case (ushort *)0x10123988:
    goto switchD_10123a18_caseD_10123988;
  case (ushort *)0x10123994:
    goto switchD_10123a18_caseD_10123994;
  case (ushort *)0x101239a0:
    goto code_r0x101239a0;
  case (ushort *)0x101239c4:
    param_2 = 0x14;
switchD_10123a18_caseD_101239c8:
    puVar14 = (ushort *)0x3000065;
switchD_10123a18_caseD_101239cc:
    in_stack_00000004 = (ushort *)0x3;
    in_stack_00000000 = param_1;
    in_stack_00000008 = puVar14;
    puVar11 = (undefined4 *)FUN_101230b8(puVar11,param_2);
    return puVar11;
  case (ushort *)0x101239c8:
    goto switchD_10123a18_caseD_101239c8;
  case (ushort *)0x101239cc:
    goto switchD_10123a18_caseD_101239cc;
  case (ushort *)0x101239f0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x101239f4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x10123a04:
    goto switchD_10123a18_caseD_10123a04;
  case (ushort *)0x10123a14:
    goto switchD_10123a18_caseD_10123a14;
  case (ushort *)0x10123a1c:
    puVar16 = param_1 + 5;
    break;
  case (ushort *)0x10123a24:
    puVar16 = param_1 + 6;
    break;
  case (ushort *)0x10123a2c:
    puVar16 = param_1 + 7;
    break;
  case (ushort *)0x10123a38:
    goto switchD_10123a18_caseD_10123a38;
  case (ushort *)0x10123a3c:
    goto switchD_10123a18_caseD_10123a3c;
  case (ushort *)0x10123a40:
    goto switchD_10123a18_caseD_10123a40;
  case (ushort *)0x10123a44:
    goto switchD_10123a18_caseD_10123a44;
  case (ushort *)0x10123a48:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x10123a4c:
                    /* WARNING: Does not return */
    uVar5 = UndefinedInstructionException(0,0x10123a4c);
    (*(code *)uVar5)();
  case (ushort *)0x10123a50:
    register0x00000008 = (BADSPACEBASE *)&stack0xffffffd0;
switchD_10123a18_caseD_10123a54:
    *(ulonglong *)((int)register0x00000008 + 0x10) = unaff_x21;
    *(ulonglong *)((int)register0x00000008 + 0x18) = unaff_x22;
    *(ulonglong *)((int)register0x00000008 + 0x20) = unaff_x23;
    *(undefined4 *)((int)register0x00000008 + -0x10) = unaff_w29;
    *(undefined4 *)((int)register0x00000008 + -0xc) = unaff_w30;
switchD_10123a18_caseD_10123a64:
    puVar14 = *(ushort **)(unaff_w26 + 0x18);
switchD_10123a18_caseD_10123a68:
switchD_10123a18_caseD_10123a6c:
    puVar14 = puVar14 + 0x18;
switchD_10123a18_caseD_10123a70:
    puVar14 = *(ushort **)puVar14;
switchD_10123a18_caseD_10123a74:
    unaff_x21 = ZEXT48((undefined4 *)(*(int *)(puVar14 + 6) + 0x14));
    unaff_w20 = *(int **)(*(int *)(puVar14 + 6) + 0x14);
switchD_10123a18_caseD_10123a84:
    bVar8 = *unaff_w20 == (int)unaff_x21;
switchD_10123a18_caseD_10123a8c:
    if (bVar8) goto LAB_10123acc;
    puVar14 = (ushort *)&DAT_1015d000;
switchD_10123a18_caseD_10123a94:
    unaff_x23 = (ulonglong)*(uint *)(puVar14 + 8);
switchD_10123a18_caseD_10123a9c:
    goto switchD_10123a18_caseD_10123aa0;
  case (ushort *)0x10123a54:
    goto switchD_10123a18_caseD_10123a54;
  case (ushort *)0x10123a64:
    goto switchD_10123a18_caseD_10123a64;
  case (ushort *)0x10123a68:
    goto switchD_10123a18_caseD_10123a68;
  case (ushort *)0x10123a6c:
    goto switchD_10123a18_caseD_10123a6c;
  case (ushort *)0x10123a70:
    goto switchD_10123a18_caseD_10123a70;
  case (ushort *)0x10123a74:
    goto switchD_10123a18_caseD_10123a74;
  case (ushort *)0x10123a84:
    goto switchD_10123a18_caseD_10123a84;
  case (ushort *)0x10123a8c:
    goto switchD_10123a18_caseD_10123a8c;
  case (ushort *)0x10123a94:
    goto switchD_10123a18_caseD_10123a94;
  case (ushort *)0x10123a9c:
    goto switchD_10123a18_caseD_10123a9c;
  case (ushort *)0x10123aa0:
    goto switchD_10123a18_caseD_10123aa0;
  case (ushort *)0x10123aa4:
    goto switchD_10123a18_caseD_10123aa4;
  case (ushort *)0x10123aa8:
    goto switchD_10123a18_caseD_10123aa8;
  case (ushort *)0x10123ab4:
    goto switchD_10123a18_caseD_10123ab4;
  case (ushort *)0x10123ab8:
    goto switchD_10123a18_caseD_10123ab8;
  case (ushort *)0x10123ac4:
    goto switchD_10123a18_caseD_10123ac4;
  case (ushort *)0x10123ac8:
    goto switchD_10123a18_caseD_10123ac8;
  case (ushort *)0x10123ad0:
    goto switchD_10123a18_caseD_10123ad0;
  case (ushort *)0x10123ad4:
    goto switchD_10123a18_caseD_10123ad4;
  case (ushort *)0x10123ae4:
    goto switchD_10123a18_caseD_10123ae4;
  case (ushort *)0x10123ae8:
    goto switchD_10123a18_caseD_10123ae8;
  case (ushort *)0x10123aec:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x10123af8:
    pbVar15 = (byte *)0x0;
switchD_10123a18_caseD_10123afc:
    in_w13 = (byte *)(uVar13 - 8);
    if (in_w13 == (byte *)0x0) {
      return (undefined4 *)0x0;
    }
    in_w7 = &DAT_101709e8;
switchD_10123a18_caseD_10123b0c:
    in_w14 = &DAT_101709ec;
    in_w11 = (ushort *)0xb9da14ba;
switchD_10123a18_caseD_10123b18:
    in_w15 = (ushort *)0xf1bdb2c;
    goto switchD_10123a18_caseD_10123b1c;
  case (ushort *)0x10123afc:
    goto switchD_10123a18_caseD_10123afc;
  case (ushort *)0x10123b0c:
    goto switchD_10123a18_caseD_10123b0c;
  case (ushort *)0x10123b18:
    goto switchD_10123a18_caseD_10123b18;
  case (ushort *)0x10123b1c:
    goto switchD_10123a18_caseD_10123b1c;
  case (ushort *)0x10123b44:
    goto switchD_10123a18_caseD_10123b44;
  case (ushort *)0x10123b48:
    goto switchD_10123a18_caseD_10123b48;
  case (ushort *)0x10123b4c:
    goto switchD_10123a18_caseD_10123b4c;
  case (ushort *)0x10123b68:
    goto switchD_10123a18_caseD_10123b68;
  case (ushort *)0x10123b8c:
  case (ushort *)0x10123b90:
    puVar11 = puVar11 + -0x48;
switchD_10123a18_caseD_10123b94:
    *puVar11 = unaff_w29;
    puVar11[1] = unaff_w30;
switchD_10123a18_caseD_10123b98:
    puVar16 = (undefined4 *)0x10176000;
    unaff_x21 = ZEXT48(&DAT_10176b80);
    in_w11 = (ushort *)(param_1 + 0xb);
    pbVar15 = DAT_10176c7c;
    unaff_w19 = param_1;
switchD_10123a18_caseD_10123bb4:
    if (((uint)pbVar15 & 1) == 0) {
      puVar16[799] = (uint)pbVar15 | 1;
      in_register_00005208 = 0x50b943729bd05598;
      in_d16 = 0xbc2bdf056d99cbf4;
switchD_10123a18_caseD_10123bc4:
      puVar14 = (ushort *)0x446f;
switchD_10123a18_caseD_10123bc8:
      puVar6 = (undefined8 *)unaff_x21;
      puVar6[1] = in_register_00005208;
      *puVar6 = in_d16;
      *(short *)(puVar6 + 2) = (short)puVar14;
    }
    if ((*in_w11 & 0xfffe) != 0x12) {
      return (undefined4 *)0x0;
    }
    puVar14 = (ushort *)0x10166000;
switchD_10123a18_caseD_10123be4:
    unaff_x22 = ZEXT48(puVar14 + 0x570);
switchD_10123a18_caseD_10123be8:
    unaff_w20 = (int *)0x0;
    unaff_x23 = ZEXT48(in_w11 + 2);
    do {
      puVar14 = (ushort *)*(undefined4 *)unaff_x23;
switchD_10123a18_caseD_10123bf4:
      param_1 = (undefined4 *)FUN_10133530(puVar14[(int)unaff_w20]);
switchD_10123a18_caseD_10123c00:
      puVar14 = (ushort *)((int)unaff_x21 + (int)unaff_w20 * 2);
      pbVar15 = (byte *)(uint)*(ushort *)((int)unaff_x22 + (int)unaff_w20 * 2);
switchD_10123a18_caseD_10123c0c:
      register0x00000008 = (BADSPACEBASE *)puVar11;
      if ((uint)*puVar14 != ((int)param_1 - (int)pbVar15 & 0xffffU)) {
        return (undefined4 *)0x0;
      }
      unaff_w20 = (int *)((int)unaff_w20 + 1);
      puVar11 = (undefined4 *)register0x00000008;
    } while (unaff_w20 < (int *)0x9);
    if (unaff_w20 == (int *)0x9) {
      unaff_w20 = (int *)unaff_w19[6];
switchD_10123a18_caseD_10123c34:
      puVar14 = (ushort *)(unaff_w20 + 0xf);
switchD_10123a18_caseD_10123c38:
      if (*(int *)((int)unaff_w20 + *(int *)puVar14 + 0x7c) != 0) {
        iVar17 = *(int *)((int)unaff_w20 + *(int *)puVar14 + 0x78);
        uVar13 = 0;
        iVar3 = *(int *)((int)unaff_w20 + iVar17 + 0x20);
        puVar1 = (uint *)((int)unaff_w20 + iVar17 + 0x18);
        if (*puVar1 != 0) {
          do {
            iVar17 = 0;
            pcVar2 = (char *)(*(int *)((int)unaff_w20 + uVar13 * 4 + iVar3) + (int)unaff_w20);
            cVar4 = *pcVar2;
            while (cVar4 != '\0') {
              uVar10 = FUN_10133570(pcVar2[iVar17]);
              iVar7 = iVar17 + 0x10;
              iVar17 = iVar17 + 1;
              *(undefined1 *)((int)register0x00000008 + iVar7) = uVar10;
              cVar4 = pcVar2[iVar17];
            }
            uVar12 = FUN_10123af0((undefined1 *)((int)register0x00000008 + 0x10),iVar17);
            if ((uVar12 & 1) != 0) {
              return (undefined4 *)0x1;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < *puVar1);
        }
      }
    }
    return (undefined4 *)0x0;
  case (ushort *)0x10123b94:
    goto switchD_10123a18_caseD_10123b94;
  case (ushort *)0x10123b98:
    goto switchD_10123a18_caseD_10123b98;
  case (ushort *)0x10123bb4:
    goto switchD_10123a18_caseD_10123bb4;
  case (ushort *)0x10123bc4:
    goto switchD_10123a18_caseD_10123bc4;
  case (ushort *)0x10123bc8:
    goto switchD_10123a18_caseD_10123bc8;
  case (ushort *)0x10123be4:
    goto switchD_10123a18_caseD_10123be4;
  case (ushort *)0x10123be8:
    goto switchD_10123a18_caseD_10123be8;
  case (ushort *)0x10123bf4:
    goto switchD_10123a18_caseD_10123bf4;
  case (ushort *)0x10123c00:
    goto switchD_10123a18_caseD_10123c00;
  case (ushort *)0x10123c0c:
    goto switchD_10123a18_caseD_10123c0c;
  case (ushort *)0x10123c34:
    goto switchD_10123a18_caseD_10123c34;
  case (ushort *)0x10123c38:
    goto switchD_10123a18_caseD_10123c38;
  }
  pbVar15 = (byte *)(1 << (ulonglong)(uVar13 & 0x1f));
switchD_10123a18_caseD_10123a38:
  puVar14 = (ushort *)*puVar16;
switchD_10123a18_caseD_10123a3c:
  puVar14 = (ushort *)((uint)pbVar15 | (uint)puVar14);
switchD_10123a18_caseD_10123a40:
  *puVar16 = puVar14;
switchD_10123a18_caseD_10123a44:
  return param_1;
switchD_10123a18_caseD_10123ae8:
  goto switchD_10123a18_caseD_10123ad0;
code_r0x101239a0:
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
switchD_10123a18_caseD_10123b48:
  while (!bVar8) {
switchD_10123a18_caseD_10123b4c:
    do {
      pbVar15 = pbVar15 + 1;
      if (in_w13 <= pbVar15) {
        return (undefined4 *)0x0;
      }
switchD_10123a18_caseD_10123b1c:
    } while ((ushort *)(*(int *)(pbVar15 + (int)param_1) + *in_w14) != in_w11);
    puVar14 = (ushort *)(*(int *)(pbVar15 + (int)param_1 + 4) + *in_w7);
switchD_10123a18_caseD_10123b44:
    bVar8 = puVar14 == in_w15;
  }
  param_1 = (undefined4 *)0x0;
switchD_10123a18_caseD_10123b68:
  return param_1;
  while( true ) {
    unaff_w20 = (int *)*unaff_w20;
    puVar14 = (ushort *)*unaff_w20;
switchD_10123a18_caseD_10123ac4:
    bVar8 = puVar14 == (ushort *)unaff_x21;
switchD_10123a18_caseD_10123ac8:
    if (bVar8) break;
switchD_10123a18_caseD_10123aa0:
switchD_10123a18_caseD_10123aa4:
switchD_10123a18_caseD_10123aa8:
    (*(code *)unaff_x23)(unaff_w20 + -2);
    param_1 = (undefined4 *)(*extraout_w11)();
switchD_10123a18_caseD_10123ab4:
    puVar14 = (ushort *)((uint)param_1 & 0xff);
switchD_10123a18_caseD_10123ab8:
    if (puVar14 != (ushort *)0x0) {
switchD_10123a18_caseD_10123ae4:
      param_1 = (undefined4 *)0x1;
      goto switchD_10123a18_caseD_10123ae8;
    }
  }
LAB_10123acc:
  param_1 = (undefined4 *)0x0;
switchD_10123a18_caseD_10123ad0:
switchD_10123a18_caseD_10123ad4:
  return param_1;
}

