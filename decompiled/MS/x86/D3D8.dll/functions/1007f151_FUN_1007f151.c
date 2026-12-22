/*
 * FUN_1007f151 at 1007f151
 * undefined4 __stdcall FUN_1007f151(int param_1, uint * param_2, byte * param_3, undefined4 * param_4, uint param_5)
 * Address ranges: 1007f151-1007f6f4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_1007f151(int param_1,uint *param_2,byte *param_3,undefined4 *param_4,uint param_5)

{
  char cVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 extraout_ECX;
  int iVar13;
  byte bVar14;
  byte bVar15;
  uint3 uVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  int *piVar20;
  uint *puVar21;
  int local_4958;
  int local_4954;
  char local_494d;
  uint local_494c;
  uint local_4948;
  uint local_4944;
  uint local_4940;
  uint *local_493c;
  uint *local_4938;
  uint *local_4934;
  uint *local_4930;
  uint local_492c;
  uint local_4928;
  uint *local_4924;
  uint local_4920;
  int local_491c;
  int local_4918;
  char cStack_490c;
  undefined2 uStack_490b;
  byte abStack_4909 [21];
  char local_48f4;
  undefined1 auStack_4884 [20];
  char local_4870 [16];
  int local_4860 [4];
  char acStack_4850 [1087];
  undefined1 local_4411 [1025];
  uint local_4010 [4097];
  uint local_c;
  
  local_c = 0x1007f161;
  uVar12 = param_5 & 0xe0;
  if (param_2 == (uint *)0x0) {
    return 0x8876086c;
  }
  if (param_4 == (undefined4 *)0x0) {
    return 0x8876086c;
  }
  uVar11 = *(uint *)(param_1 + -0x4dd4);
  if ((((uVar11 & 0x40) == 0) || (uVar12 != 0)) && (((uVar11 & 0x20) == 0 || (uVar12 != 0)))) {
    if (-1 < (char)uVar11) {
      return 0x8876086c;
    }
    if (uVar12 != 0) {
      return 0x8876086c;
    }
  }
  FUN_100038a1(&local_494d,(byte)(uVar11 >> 2) & 1);
  *param_4 = 0;
  bVar6 = true;
  FUN_100aedcc(local_4860,0,0x4858);
  local_4940 = 0;
  uVar11 = CONCAT31((int3)((uint)param_4 >> 8),1);
  if (param_3 != (byte *)0x0) {
    puVar21 = &local_4940;
    piVar20 = local_4860;
    bVar6 = false;
    uVar19 = extraout_ECX;
    uVar9 = FUN_1000272d(*(void **)(param_1 + 0x10),*(int *)(param_1 + -0x4ddc));
    bVar7 = FUN_100130d9((int *)param_3,(short)uVar9,uVar19,piVar20,(int *)puVar21);
    uVar11 = 0;
    if (((local_c & 0xff | 0xfffffe00) << 8 | local_c >> 8 & 0xff) <=
        *(uint *)(*(int *)(param_1 + 0x14) + 0xc4)) {
      uVar11 = (uint)bVar7;
    }
  }
  uVar19 = 0x8876086c;
  if ((char)uVar11 == '\0') goto LAB_1007f637;
  FUN_1005de0c((int *)&local_4920);
  local_4924 = param_2;
  local_4944 = 0;
  bVar5 = false;
  local_4870[0] = '\0';
  local_4870[1] = '\0';
  local_4870[2] = '\0';
  local_4870[3] = '\0';
  iVar17 = 0;
  local_494c = CONCAT31(local_494c._1_3_,0xff);
  local_4954 = 0;
  bVar3 = false;
  local_4870[4] = '\0';
  local_4870[5] = '\0';
  local_4870[6] = '\0';
  local_4870[7] = '\0';
  local_4870[8] = '\0';
  local_4870[9] = '\0';
  local_4870[10] = '\0';
  local_4870[0xb] = '\0';
  local_4870[0xc] = '\0';
  local_4870[0xd] = '\0';
  local_4870[0xe] = '\0';
  local_4870[0xf] = '\0';
  bVar4 = false;
  local_4958 = iVar17;
  bVar7 = bVar3;
LAB_1007f2a5:
  do {
    bVar14 = (byte)uVar11;
    if (bVar4) {
      if (!bVar6) {
        local_491c = 2;
        uVar11 = 0;
        goto LAB_1007f694;
      }
      uVar19 = FUN_1007d241((int)&local_4920);
      if (abStack_4909[1] == '\x02') {
        local_491c = (local_48f4 != -1) + 1;
      }
      else {
        local_491c = 0;
      }
      if (((byte)uVar19 & bVar14) != 0) goto LAB_1007f6ab;
      break;
    }
    uVar18 = *param_2;
    uVar10 = uVar18 >> 0x1d;
    param_2 = param_2 + 1;
    uVar16 = (uint3)(uVar11 >> 8);
    if (uVar10 == 0) {
      uVar11 = CONCAT31(uVar16,bVar14 & uVar18 == 0);
    }
    else if (uVar10 == 1) {
      local_494c = uVar18 & 0xf;
      cVar1 = local_4870[local_494c];
      local_4870[local_494c] = '\x01';
      bVar7 = true;
      bVar3 = true;
      uVar11 = CONCAT31(uVar16,bVar14 & 1U - ((uVar18 & 0x1ffffff0) != 0) & cVar1 == '\0');
      iVar17 = 0;
      local_4958 = 0;
    }
    else if (uVar10 == 2) {
      uVar10 = uVar18 & 0x1f;
      local_4948 = uVar18 >> 0x10 & 0xf;
      if (((char)local_494c == -1) || ((uVar18 & 0xff0ffe0) != 0)) {
        bVar14 = 0;
      }
      else {
        bVar14 = 1U - (0x10 < uVar10) & bVar14;
      }
      uVar18 = uVar18 & 0x10000000;
      if ((uVar18 == 0) && ((&cStack_490c)[uVar10 * 8] != -1)) {
        bVar15 = 0;
      }
      else {
        bVar15 = 1;
      }
      bVar14 = -(bVar3 || bVar5) & bVar15 & bVar14;
      if (((bVar6) && (uVar18 != 0)) || (uVar11 = CONCAT31(uVar16,bVar14), bVar14 == 0)) break;
      if (uVar18 != 0) {
        iVar17 = iVar17 + local_4948;
        iVar13 = 0;
        if ((char)local_494c == '\0') {
          iVar13 = local_4948 << 2;
        }
        local_4954 = local_4954 + iVar13;
        local_4958 = iVar17;
        bVar7 = bVar3;
        goto LAB_1007f2a5;
      }
      bVar15 = 0;
      if ((&cStack_490c)[uVar10 * 8] == -1) {
        bVar15 = bVar14;
      }
      uVar11 = CONCAT31(uVar16,bVar15);
      if (bVar15 == 0) break;
      (&cStack_490c)[uVar10 * 8] = (char)local_494c;
      abStack_4909[uVar10 * 8] = (char)local_4958;
      if (uVar10 < 0x11) {
        uVar8 = (&DAT_100b3cb0)[uVar10];
      }
      else {
        uVar8 = 0xff;
      }
      abStack_4909[uVar10 * 8 + 2] = uVar8;
      local_4944 = local_4944 | 1 << ((int)(char)local_494c & 0x1fU);
      switch(local_4948) {
      case 0:
        local_4958 = local_4958 + 1;
        *(undefined2 *)(abStack_4909 + uVar10 * 8 + 0xfffffffe) = 0x401;
        abStack_4909[uVar10 * 8 + 1] = 0;
        bVar14 = 0;
        break;
      case 1:
        local_4958 = local_4958 + 2;
        *(undefined2 *)(abStack_4909 + uVar10 * 8 + 0xfffffffe) = 0x802;
        abStack_4909[uVar10 * 8 + 1] = 1;
        bVar14 = 1;
        break;
      case 2:
        local_4958 = local_4958 + 3;
        *(undefined2 *)(abStack_4909 + uVar10 * 8 + 0xfffffffe) = 0xc03;
        abStack_4909[uVar10 * 8 + 1] = 2;
        bVar14 = 2;
        break;
      case 3:
        local_4958 = local_4958 + 4;
        *(undefined2 *)(abStack_4909 + uVar10 * 8 + 0xfffffffe) = 0x1004;
        abStack_4909[uVar10 * 8 + 1] = 3;
        bVar14 = 3;
        break;
      case 4:
        local_4958 = local_4958 + 1;
        *(undefined2 *)(abStack_4909 + uVar10 * 8 + 0xfffffffe) = 0x404;
        abStack_4909[uVar10 * 8 + 1] = 4;
        bVar14 = 4;
        break;
      case 5:
        local_4958 = local_4958 + 1;
        *(undefined2 *)(abStack_4909 + uVar10 * 8 + 0xfffffffe) = 0x404;
        abStack_4909[uVar10 * 8 + 1] = 5;
        bVar14 = 5;
        break;
      case 6:
        local_4958 = local_4958 + 1;
        *(undefined2 *)(abStack_4909 + uVar10 * 8 + 0xfffffffe) = 0x402;
        abStack_4909[uVar10 * 8 + 1] = 6;
        bVar14 = 6;
        break;
      case 7:
        local_4958 = local_4958 + 2;
        *(undefined2 *)(abStack_4909 + uVar10 * 8 + 0xfffffffe) = 0x804;
        abStack_4909[uVar10 * 8 + 1] = 7;
        bVar14 = 7;
        break;
      default:
        bVar14 = abStack_4909[uVar10 * 8 + 1];
        uVar11 = (uint)uVar16 << 8;
      }
      abStack_4909[uVar10 * 8 + 3] = (&DAT_100b3cc4)[bVar14];
      if ((char)local_494c == '\0') {
        uVar18 = (uint)abStack_4909[uVar10 * 8 + 0xffffffff];
      }
      else {
        uVar18 = 0;
      }
      local_4954 = local_4954 + uVar18;
      bVar5 = true;
      auStack_4884[local_4918] = (char)uVar10;
      local_4918 = local_4918 + 1;
      bVar7 = false;
      bVar3 = false;
      iVar17 = local_4958;
    }
    else {
      if (uVar10 == 3) break;
      if (uVar10 == 4) {
        if (((uVar18 & 0x1ffff80) != 0) || (bVar7)) {
          bVar15 = 0;
        }
        else {
          bVar15 = 1;
        }
        uVar10 = uVar18 & 0x7f;
        local_492c = uVar18 >> 0x19 & 0xf;
        bVar14 = bVar14 & -(uVar10 < *(uint *)(param_1 + -0x4dd0)) & bVar15;
        uVar11 = CONCAT31(uVar16,bVar14);
        if ((bVar14 != 0) && (local_492c != 0)) {
          local_493c = local_4010 + uVar10 * 4;
          local_4938 = local_4010 + uVar10 * 4 + 1;
          local_4934 = local_4010 + uVar10 * 4 + 2;
          local_4930 = local_4010 + uVar10 * 4 + 3;
          iVar17 = 0;
          uVar18 = 0;
          do {
            uVar2 = *param_2;
            local_4411[uVar18 + uVar10] = 1;
            *(uint *)((int)local_493c + iVar17) = uVar2;
            *(uint *)((int)local_4938 + iVar17) = param_2[1];
            *(uint *)((int)local_4934 + iVar17) = param_2[2];
            *(uint *)((int)local_4930 + iVar17) = param_2[3];
            param_2 = param_2 + 4;
            iVar17 = iVar17 + 0x10;
            uVar18 = uVar18 + 1;
          } while (uVar18 < local_492c);
        }
        bVar7 = false;
        bVar3 = false;
        bVar5 = false;
        iVar17 = local_4958;
        local_4928 = uVar11;
      }
      else {
        if ((uVar10 == 5) || (uVar10 != 7)) break;
        bVar4 = true;
        uVar11 = CONCAT31(uVar16,uVar18 == 0xffffffff);
      }
    }
  } while ((char)uVar11 != '\0');
  goto LAB_1007f632;
  while (uVar11 = uVar11 + 1, uVar11 < 0x10) {
LAB_1007f694:
    if ((acStack_4850[uVar11] != '\0') && ((&cStack_490c)[uVar11 * 8] == -1)) goto LAB_1007f632;
  }
LAB_1007f6ab:
  iVar17 = FUN_1008038c((void *)(param_1 + 0x18),(byte *)local_4924,
                        (int)param_2 - (int)local_4924 >> 2,param_3,local_4940,&local_4920,
                        local_4954,local_4944,local_4860,uVar12);
  if (iVar17 != 0) {
    uVar19 = 0;
    *param_4 = *(undefined4 *)(iVar17 + 4);
    goto LAB_1007f637;
  }
LAB_1007f632:
  uVar19 = 0x8876086c;
LAB_1007f637:
  FUN_100038ea(&local_494d);
  return uVar19;
}

