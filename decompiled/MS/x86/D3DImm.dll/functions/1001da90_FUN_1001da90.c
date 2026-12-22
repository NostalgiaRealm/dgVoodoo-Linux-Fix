/*
 * FUN_1001da90 at 1001da90
 * undefined4 __thiscall FUN_1001da90(void * this, uint param_1, char param_2, char param_3)
 * Address ranges: 1001da90-1001e1ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1001da90(void *this,uint param_1,char param_2,char param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  uint uVar6;
  byte bVar7;
  uint in_EAX;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  int extraout_ECX;
  undefined4 *puVar15;
  int *this_00;
  uint uVar16;
  int iVar17;
  longlong lVar18;
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint local_28;
  uint uStack_24;
  undefined1 *local_1c;
  undefined8 local_18;
  undefined4 *local_10;
  uint local_c;
  
  if ((*(char *)((int)this + 0x1d38) == '\0') && (param_3 == '\0')) goto LAB_1001e1e5;
  if (*(char *)((int)this + 0x1905) == '\0') {
    if (*(int *)((int)this + 0x18f4) == 0) {
LAB_1001dae5:
      bVar5 = false;
    }
    else {
      iVar8 = 0x219c;
      if (*(int *)((int)this + 0x1e0c) == 0) {
        iVar8 = 0x2174;
      }
      if (*(int *)(iVar8 + (int)this) != 0) goto LAB_1001dae5;
      bVar5 = true;
    }
    uVar12 = *(uint *)((int)this + 0x4ac);
    uVar16 = *(uint *)((int)this + 0x4a8);
    if ((*(uint *)((int)this + 0x1834) & (1 << ((byte)param_1 & 0x1f)) - 1U) == 0) {
      local_18 = 0;
      local_18._4_4_ = 0;
      uVar9 = local_18._4_4_;
    }
    else {
      uVar9 = uVar12 & 0x20000000;
    }
    if (*(char *)((int)this + 0x1901) == '\0') {
      uVar10 = 0x380000;
    }
    else {
      uVar10 = uVar12 & 0x380000;
    }
    if (bVar5) {
      uVar11 = uVar12 & 0x800000;
    }
    else {
      local_18 = 0;
      local_18._4_4_ = 0;
      uVar11 = local_18._4_4_;
    }
    if (*(char *)((int)this + 0x191e) == '\0') {
      local_18 = 0;
      local_18._4_4_ = 0;
      local_c = local_18._4_4_;
    }
    else {
      local_c = uVar12 & 0x8000000;
    }
    uVar6 = uVar12 & 0xc747ffff;
    if ((uVar12 & 0x1000000) == 0) {
      uVar6 = uVar12 & 0xc147ffff;
    }
    if (param_2 == '\0') {
      _param_2 = uVar16 & 0xfdffffff;
LAB_1001dc0a:
      _param_2 = _param_2 & 0x3ffffff;
      uVar6 = uVar6 & 0xfffc0100;
    }
    else {
      _param_2 = (uVar16 >> 0x19) << 0x19;
      _param_2 = (_param_2 ^ uVar16) & 0xfdffffff ^ _param_2;
      if ((uVar16 >> 0x19 & 1) == 0) goto LAB_1001dc0a;
    }
    local_c = uVar6 | uVar9 | uVar10 | uVar11 | local_c;
    if ((*(int *)((int)this + 0x1dfc) == *(int *)(*(int *)((int)this + 0x1d60) + 0x90)) ||
       (*(int *)((int)this + 0x1dfc) == *(int *)(*(int *)((int)this + 0x1d60) + 0xa8))) {
      _param_3 = 0;
LAB_1001e03c:
      _param_2 = _param_3;
      local_c = _param_3;
      uVar9 = _param_3;
      uVar16 = _param_3;
      uVar12 = _param_3;
      uVar10 = _param_3;
    }
    else {
      _param_3 = 0;
      iVar8 = param_1 * 0x20;
      uStack_24 = *(uint *)(&DAT_1005f9e8 + param_1 * 4);
      local_58 = *(uint *)((int)this + 0x3ec) & *(uint *)(&DAT_1005fa10 + iVar8);
      uStack_54 = *(uint *)(&DAT_1005fa14 + iVar8) & *(uint *)((int)this + 0x3f0);
      uStack_50 = *(uint *)(&DAT_1005fa18 + iVar8) & *(uint *)((int)this + 0x3f4);
      uStack_4c = *(uint *)(&DAT_1005fa1c + iVar8) & *(uint *)((int)this + 0x3f8);
      local_48 = *(uint *)(&DAT_1005fa20 + iVar8) & *(uint *)((int)this + 0x3fc);
      uStack_44 = *(uint *)(&DAT_1005fa24 + iVar8) & *(uint *)((int)this + 0x400);
      uStack_40 = *(uint *)(&DAT_1005fa28 + iVar8) & *(uint *)((int)this + 0x404);
      uStack_3c = *(uint *)(&DAT_1005fa2c + iVar8) & *(uint *)((int)this + 0x408);
      local_38 = *(uint *)((int)this + 0x40c) & uStack_24;
      uStack_34 = *(uint *)((int)this + 0x410) & uStack_24;
      uStack_30 = *(uint *)((int)this + 0x414) & uStack_24;
      uStack_2c = *(uint *)((int)this + 0x418) & uStack_24;
      local_28 = *(uint *)((int)this + 0x41c) & uStack_24;
      uStack_24 = *(uint *)((int)this + 0x420) & uStack_24;
      this_00 = (int *)((int)this + 0x1d94);
      local_1c = this;
      uVar12 = FUN_10019ffc(this_00,(int)&local_58);
      if (((uVar12 == *(uint *)((int)this + 0x1d9c)) ||
          (uVar12 = FUN_10019afd((void *)(*(int *)((int)this + 0x1d98) + uVar12 * 0x40),&local_58),
          (char)uVar12 == '\0')) || ((undefined4 *)(extraout_ECX + 0x38) == (undefined4 *)0x0)) {
        local_10 = (undefined4 *)FUN_1005cb85(0x80);
        if (local_10 == (undefined4 *)0x0) goto LAB_1001e03c;
        iVar8 = *(int *)((int)this + 0x1d8c);
        iVar14 = *(int *)((int)this + 0x1d88);
        *local_10 = &PTR_LAB_1005fd60;
        local_10[10] = iVar8;
        local_10[2] = 0;
        local_10[3] = 0;
        local_10[4] = 0;
        local_10[5] = 0;
        local_10[8] = iVar8 * 0x1700 + 0x1d40 + iVar14;
        local_10[6] = 0;
        local_10[7] = 0;
        local_10[9] = iVar14;
        local_10[0xc] = 0;
        *(undefined1 *)(local_10 + 0xe) = 0;
        local_10[0xd] = *(undefined4 *)(iVar14 + 0x38 + iVar8 * 0x28);
        uVar2 = *(undefined4 *)((int)this + 0x3f0);
        uVar3 = *(undefined4 *)((int)this + 0x3f4);
        uVar4 = *(undefined4 *)((int)this + 0x3f8);
        local_18._4_4_ = 0xff000000;
        local_10[0x10] = *(undefined4 *)((int)this + 0x3ec);
        local_10[0x11] = uVar2;
        local_10[0x12] = uVar3;
        local_10[0x13] = uVar4;
        uVar2 = *(undefined4 *)((int)this + 0x400);
        uVar3 = *(undefined4 *)((int)this + 0x404);
        uVar4 = *(undefined4 *)((int)this + 0x408);
        local_10[0x14] = *(undefined4 *)((int)this + 0x3fc);
        local_10[0x15] = uVar2;
        local_10[0x16] = uVar3;
        local_10[0x17] = uVar4;
        uVar2 = *(undefined4 *)((int)this + 0x410);
        uVar3 = *(undefined4 *)((int)this + 0x414);
        uVar4 = *(undefined4 *)((int)this + 0x418);
        local_10[0x18] = *(undefined4 *)((int)this + 0x40c);
        local_10[0x19] = uVar2;
        local_10[0x1a] = uVar3;
        local_10[0x1b] = uVar4;
        uVar2 = *(undefined4 *)((int)this + 0x41c);
        uVar3 = *(undefined4 *)((int)this + 0x420);
        *local_10 = &PTR_FUN_1005fd68;
        local_10[0x1c] = uVar2;
        local_10[0x1d] = uVar3;
        *(undefined1 *)(local_10 + 0x1e) = 0;
        _param_3 = FUN_10030cf1((int)(local_10 + 0x10));
        _param_3 = _param_3 & 0xff;
        uVar12 = 0;
        if (_param_3 != 0) {
          for (; (_param_3 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
          }
        }
        if (_param_3 != 0) {
          uVar16 = 0xff000000;
          (&param_3)[(int)uVar12 >> 3] = (&param_3)[(int)uVar12 >> 3] & ~('\x01' << (uVar12 & 7));
          while( true ) {
            lVar18 = __allshl((char)uVar12 * '\x03',0);
            uVar12 = (uint)lVar18 | uVar16;
            uVar16 = (uVar16 ^ uVar12) & 0xff000000 ^ uVar12;
            uVar12 = 0;
            if (_param_3 != 0) {
              for (; (_param_3 >> uVar12 & 1) == 0; uVar12 = uVar12 + 1) {
              }
            }
            if (_param_3 == 0) break;
            (&param_3)[(int)uVar12 >> 3] = (&param_3)[(int)uVar12 >> 3] & ~('\x01' << (uVar12 & 7));
          }
          _param_3 = 0xffffffff;
          this_00 = (int *)(local_1c + 0x1d94);
          this = local_1c;
          local_18._4_4_ = uVar16;
        }
        local_10[2] = local_18._4_4_;
        local_10[3] = 0xffffffff;
        uVar12 = FUN_10019ffc(this_00,(int)&local_58);
        local_18 = CONCAT44(uVar12 * 0x40,(undefined4)local_18);
        _param_3 = uVar12;
        if (uVar12 == this_00[2]) {
LAB_1001def5:
          iVar8 = this_00[3];
          if (iVar8 == this_00[2]) {
            local_1c = (undefined1 *)(iVar8 * 2);
            if (iVar8 == 0) {
              local_1c = &DAT_00000010;
            }
            iVar8 = FUN_1005cbb9((int)local_1c << 6);
            uVar12 = _param_3;
            if (iVar8 != 0) {
              uVar12 = 0;
              if (this_00[2] != 0) {
                do {
                  iVar14 = uVar12 * 0x40;
                  uVar12 = uVar12 + 1;
                  puVar15 = (undefined4 *)(*(int *)((int)this + 0x1d98) + iVar14);
                  uVar2 = puVar15[1];
                  uVar3 = puVar15[2];
                  uVar4 = puVar15[3];
                  puVar1 = (undefined4 *)(iVar14 + iVar8);
                  *puVar1 = *puVar15;
                  puVar1[1] = uVar2;
                  puVar1[2] = uVar3;
                  puVar1[3] = uVar4;
                  uVar2 = puVar15[5];
                  uVar3 = puVar15[6];
                  uVar4 = puVar15[7];
                  puVar1 = (undefined4 *)(iVar14 + 0x10 + iVar8);
                  *puVar1 = puVar15[4];
                  puVar1[1] = uVar2;
                  puVar1[2] = uVar3;
                  puVar1[3] = uVar4;
                  uVar2 = puVar15[9];
                  uVar3 = puVar15[10];
                  uVar4 = puVar15[0xb];
                  puVar1 = (undefined4 *)(iVar14 + 0x20 + iVar8);
                  *puVar1 = puVar15[8];
                  puVar1[1] = uVar2;
                  puVar1[2] = uVar3;
                  puVar1[3] = uVar4;
                  uVar2 = puVar15[0xd];
                  uVar3 = puVar15[0xe];
                  uVar4 = puVar15[0xf];
                  puVar1 = (undefined4 *)(iVar14 + 0x30 + iVar8);
                  *puVar1 = puVar15[0xc];
                  puVar1[1] = uVar2;
                  puVar1[2] = uVar3;
                  puVar1[3] = uVar4;
                } while (uVar12 < *(uint *)((int)this + 0x1d9c));
              }
              thunk_FUN_1005cb9c((LPVOID)*this_00);
              *this_00 = iVar8;
              this_00[1] = iVar8;
              this_00[3] = (int)local_1c;
              uVar12 = _param_3;
            }
          }
          uVar16 = this_00[2];
          if (this_00[3] != uVar16) {
            for (; uVar12 < uVar16; uVar16 = uVar16 - 1) {
              iVar8 = *(int *)((int)this + 0x1d98);
              iVar14 = uVar16 * 0x40;
              puVar15 = (undefined4 *)(iVar8 + -0x40 + iVar14);
              uVar2 = puVar15[1];
              uVar3 = puVar15[2];
              uVar4 = puVar15[3];
              puVar1 = (undefined4 *)(iVar8 + iVar14);
              *puVar1 = *puVar15;
              puVar1[1] = uVar2;
              puVar1[2] = uVar3;
              puVar1[3] = uVar4;
              puVar1 = (undefined4 *)(iVar8 + -0x30 + iVar14);
              uVar2 = puVar1[1];
              uVar3 = puVar1[2];
              uVar4 = puVar1[3];
              puVar15 = (undefined4 *)(iVar8 + 0x10 + iVar14);
              *puVar15 = *puVar1;
              puVar15[1] = uVar2;
              puVar15[2] = uVar3;
              puVar15[3] = uVar4;
              puVar1 = (undefined4 *)(iVar8 + -0x20 + iVar14);
              uVar2 = puVar1[1];
              uVar3 = puVar1[2];
              uVar4 = puVar1[3];
              puVar15 = (undefined4 *)(iVar8 + 0x20 + iVar14);
              *puVar15 = *puVar1;
              puVar15[1] = uVar2;
              puVar15[2] = uVar3;
              puVar15[3] = uVar4;
              puVar1 = (undefined4 *)(iVar8 + -0x10 + iVar14);
              uVar2 = puVar1[1];
              uVar3 = puVar1[2];
              uVar4 = puVar1[3];
              puVar15 = (undefined4 *)(iVar8 + 0x30 + iVar14);
              *puVar15 = *puVar1;
              puVar15[1] = uVar2;
              puVar15[2] = uVar3;
              puVar15[3] = uVar4;
            }
            this_00[2] = this_00[2] + 1;
            puVar13 = (uint *)(this_00[1] + local_18._4_4_);
            *puVar13 = local_58;
            puVar13[1] = uStack_54;
            puVar13[2] = uStack_50;
            puVar13[3] = uStack_4c;
            puVar13[4] = local_48;
            puVar13[5] = uStack_44;
            puVar13[6] = uStack_40;
            puVar13[7] = uStack_3c;
            puVar13[8] = local_38;
            puVar13[9] = uStack_34;
            puVar13[10] = uStack_30;
            puVar13[0xb] = uStack_2c;
            *(ulonglong *)(puVar13 + 0xc) = CONCAT44(uStack_24,local_28);
            *(undefined4 **)(this_00[1] + 0x38 + local_18._4_4_) = local_10;
          }
        }
        else {
          local_1c = (undefined1 *)(this_00[1] + uVar12 * 0x40);
          uVar16 = FUN_10019afd(local_1c,&local_58);
          if ((char)uVar16 == '\0') goto LAB_1001def5;
          *(undefined4 **)(local_1c + 0x38) = local_10;
        }
        puVar13 = (uint *)FUN_10028204(local_10,(int *)&uStack_4c,_param_2,local_c);
        _param_3 = *puVar13;
        _param_2 = puVar13[8];
        local_48 = puVar13[1];
        uStack_44 = puVar13[2];
        uStack_40 = puVar13[3];
        uStack_3c = puVar13[4];
        local_c = puVar13[10];
        uVar9 = puVar13[7];
        uVar16 = puVar13[6];
        uVar12 = puVar13[5];
        uVar10 = puVar13[9];
      }
      else {
        puVar13 = (uint *)FUN_10028204(*(void **)(extraout_ECX + 0x38),(int *)&uStack_4c,_param_2,
                                       local_c);
        _param_3 = *puVar13;
        _param_2 = puVar13[8];
        local_48 = puVar13[1];
        uStack_44 = puVar13[2];
        uStack_40 = puVar13[3];
        uStack_3c = puVar13[4];
        local_c = puVar13[10];
        uVar9 = puVar13[7];
        uVar16 = puVar13[6];
        uVar12 = puVar13[5];
        uVar10 = puVar13[9];
      }
    }
    if (_param_3 == 0) goto LAB_1001e063;
  }
  else {
LAB_1001e063:
    iVar8 = *(int *)((int)this + 0x1d60);
    if (*(char *)((int)this + 0x1905) == '\0') {
      uVar12 = 4;
      if (param_1 < 5) {
        uVar12 = param_1;
      }
      if ((*(int *)((int)this + 0x1dfc) == *(int *)(iVar8 + 0x90)) ||
         (*(int *)((int)this + 0x1dfc) == *(int *)(iVar8 + 0xa8))) {
        iVar17 = 0x12;
      }
      else {
        iVar17 = 0;
      }
      iVar14 = 9;
      if (*(char *)((int)this + 0x1903) == '\0') {
        iVar14 = iVar17;
      }
      if (((*(char *)((int)this + 0x1919) == '\0') || (*(char *)((int)this + 0x1909) == '\0')) ||
         (uVar12 != 1)) {
        iVar14 = *(int *)(&DAT_1005f840 + uVar12 * 4) + iVar14;
      }
      else if (*(char *)((int)this + 0x1911) == '\0') {
        iVar14 = (*(char *)((int)this + 0x220) == '\x01') + 5 + iVar14;
      }
      else {
        iVar14 = (*(char *)((int)this + 0x220) == '\x01') + 7 + iVar14;
      }
    }
    else {
      iVar14 = (*(int *)((int)this + 0x1f68) != 0) + 0x1b;
    }
    _param_3 = *(uint *)(iVar8 + 4 + iVar14 * 4);
    _param_2 = *(uint *)(&DAT_1005e614 + iVar14 * 0x28);
    iVar8 = iVar14 * 0x28;
    local_48 = *(uint *)(&DAT_1005e5f8 + iVar8);
    uStack_44 = *(uint *)(&UNK_1005e5fc + iVar8);
    uStack_40 = *(uint *)(&UNK_1005e600 + iVar8);
    uStack_3c = *(uint *)(&UNK_1005e604 + iVar8);
    uVar12 = *(uint *)(&DAT_1005e608 + iVar14 * 0x28);
    uVar16 = *(uint *)(&DAT_1005e60c + iVar14 * 0x28);
    uVar9 = *(uint *)(&DAT_1005e610 + iVar14 * 0x28);
    uVar10 = *(uint *)(&DAT_1005e618 + iVar14 * 0x28);
    local_c = *(uint *)(&DAT_1005e61c + iVar14 * 0x28);
  }
  *(undefined1 *)((int)this + 0x1d38) = 0;
  in_EAX = _param_3;
  if (*(uint *)((int)this + 0x1e00) != _param_3) {
    *(uint *)((int)this + 0x1e00) = _param_3;
    *(byte *)((int)this + 0x21d4) =
         *(byte *)((int)this + 0x21d4) | *(uint *)((int)this + 0x21c0) < uVar10;
    if (((uVar16 == 0) || (*(int *)((int)this + 0x21b4) != 0)) &&
       ((uVar9 == 0 || (*(int *)((int)this + 0x21b8) != 0)))) {
      bVar7 = 0;
    }
    else {
      bVar7 = 1;
    }
    *(byte *)((int)this + 0x21d5) = *(byte *)((int)this + 0x21d5) | bVar7;
    uVar11 = *(uint *)((int)this + 0x21b0);
    *(uint *)((int)this + 0x21a0) = local_48;
    *(uint *)((int)this + 0x21a4) = uStack_44;
    *(uint *)((int)this + 0x21a8) = uStack_40;
    *(uint *)((int)this + 0x21ac) = uStack_3c;
    *(uint *)((int)this + 0x21b0) = uVar12;
    *(byte *)((int)this + 0x21d7) = *(byte *)((int)this + 0x21d7) | uVar11 < uVar12;
    *(uint *)((int)this + 0x21bc) = _param_2;
    *(uint *)((int)this + 0x21b4) = uVar16;
    *(uint *)((int)this + 0x21b8) = uVar9;
    *(uint *)((int)this + 0x21c0) = uVar10;
    *(uint *)((int)this + 0x21c4) = local_c;
    *(undefined1 *)((int)this + 0x21d1) = 1;
    in_EAX = local_c;
  }
LAB_1001e1e5:
  return CONCAT31((int3)(in_EAX >> 8),1);
}

