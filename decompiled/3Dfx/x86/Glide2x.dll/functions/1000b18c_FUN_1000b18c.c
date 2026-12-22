/*
 * FUN_1000b18c at 1000b18c
 * undefined1 __fastcall FUN_1000b18c(undefined4 param_1, int * param_2)
 * Address ranges: 1000b18c-1000bc0e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x1000b23b) */
/* WARNING: Removing unreachable block (ram,0x1000b249) */
/* WARNING: Removing unreachable block (ram,0x1000b256) */
/* WARNING: Removing unreachable block (ram,0x1000b258) */
/* WARNING: Removing unreachable block (ram,0x1000b317) */
/* WARNING: Removing unreachable block (ram,0x1000b325) */
/* WARNING: Removing unreachable block (ram,0x1000b3f1) */
/* WARNING: Removing unreachable block (ram,0x1000b3ff) */
/* WARNING: Removing unreachable block (ram,0x1000b4cb) */
/* WARNING: Removing unreachable block (ram,0x1000b4d9) */
/* WARNING: Removing unreachable block (ram,0x1000b5a9) */
/* WARNING: Removing unreachable block (ram,0x1000b5c5) */
/* WARNING: Removing unreachable block (ram,0x1000b5d3) */
/* WARNING: Removing unreachable block (ram,0x1000b5dd) */
/* WARNING: Removing unreachable block (ram,0x1000b5eb) */
/* WARNING: Removing unreachable block (ram,0x1000b5b3) */
/* WARNING: Removing unreachable block (ram,0x1000b6b7) */
/* WARNING: Removing unreachable block (ram,0x1000b6c5) */
/* WARNING: Removing unreachable block (ram,0x1000b768) */
/* WARNING: Removing unreachable block (ram,0x1000b79f) */
/* WARNING: Removing unreachable block (ram,0x1000b75e) */
/* WARNING: Removing unreachable block (ram,0x1000b7b1) */
/* WARNING: Removing unreachable block (ram,0x1000b7bf) */
/* WARNING: Removing unreachable block (ram,0x1000b7cd) */
/* WARNING: Removing unreachable block (ram,0x1000b804) */
/* WARNING: Removing unreachable block (ram,0x1000b8a7) */
/* WARNING: Removing unreachable block (ram,0x1000b8de) */
/* WARNING: Removing unreachable block (ram,0x1000b89d) */
/* WARNING: Removing unreachable block (ram,0x1000b8f0) */
/* WARNING: Removing unreachable block (ram,0x1000b8fe) */
/* WARNING: Removing unreachable block (ram,0x1000b90c) */
/* WARNING: Removing unreachable block (ram,0x1000b943) */
/* WARNING: Removing unreachable block (ram,0x1000ba06) */
/* WARNING: Removing unreachable block (ram,0x1000ba14) */
/* WARNING: Removing unreachable block (ram,0x1000bad7) */
/* WARNING: Removing unreachable block (ram,0x1000bae5) */
/* WARNING: Removing unreachable block (ram,0x1000bb94) */
/* WARNING: Removing unreachable block (ram,0x1000bb9e) */
/* WARNING: Removing unreachable block (ram,0x1000bb3b) */
/* WARNING: Removing unreachable block (ram,0x1000bb49) */
/* WARNING: Removing unreachable block (ram,0x1000ba73) */
/* WARNING: Removing unreachable block (ram,0x1000ba81) */
/* WARNING: Removing unreachable block (ram,0x1000b999) */
/* WARNING: Removing unreachable block (ram,0x1000b9a7) */
/* WARNING: Removing unreachable block (ram,0x1000b863) */
/* WARNING: Removing unreachable block (ram,0x1000b871) */
/* WARNING: Removing unreachable block (ram,0x1000b724) */
/* WARNING: Removing unreachable block (ram,0x1000b732) */
/* WARNING: Removing unreachable block (ram,0x1000b64a) */
/* WARNING: Removing unreachable block (ram,0x1000b658) */
/* WARNING: Removing unreachable block (ram,0x1000b538) */
/* WARNING: Removing unreachable block (ram,0x1000b546) */
/* WARNING: Removing unreachable block (ram,0x1000b45e) */
/* WARNING: Removing unreachable block (ram,0x1000b46c) */
/* WARNING: Removing unreachable block (ram,0x1000b384) */
/* WARNING: Removing unreachable block (ram,0x1000b392) */
/* WARNING: Removing unreachable block (ram,0x1000b2aa) */
/* WARNING: Removing unreachable block (ram,0x1000b2b8) */
/* WARNING: Removing unreachable block (ram,0x1000bbe3) */
/* WARNING: Removing unreachable block (ram,0x1000bbed) */
/* WARNING: Removing unreachable block (ram,0x1000bbf7) */
/* WARNING: Removing unreachable block (ram,0x1000bc04) */

undefined1 __fastcall FUN_1000b18c(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_234;
  undefined4 auStack_230 [2];
  undefined4 local_228;
  undefined4 local_224;
  
  local_228 = 0;
  local_224 = param_1;
  iVar1 = (**(code **)*param_2)(0);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*param_2 + 0xc))();
    iVar2 = (**(code **)(*param_2 + 4))(8,&stack0xfffffdc4,&uStack_234);
    if (iVar2 == 0) {
      if (iVar1 == 0x214) {
        FUN_100026a5(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x20c,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x210) {
        FUN_1000bc0f(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x208,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x20f) {
        FUN_1000bda1(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x207,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x20d) {
        FUN_1000bf32(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x205,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x20c) {
        FUN_1000c0bf(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x204,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x209) {
        FUN_1000c24c(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x201,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x200) {
        FUN_1000c3cb(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1f8,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1fd) {
        FUN_1000c53e(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1f5,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1f6) {
        FUN_100026a5(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1ee,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1f0) {
        FUN_1000c6ac(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1e8,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1ec) {
        FUN_1000c813(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1e4,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1e0) {
        FUN_1000c974(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1d8,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 != 0x1dc) {
        if (iVar1 == 0x1d6) {
          FUN_1000ced3(auStack_230);
          uStack_234 = 0;
          (**(code **)(*param_2 + 4))(0x1ce,auStack_230,&stack0xfffffdc0);
        }
        else if (iVar1 != 0x1c6) {
          if (iVar1 == 0x1b3) {
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x1ab,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x1af) {
            FUN_1000d3f7(auStack_230);
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x1a7,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x1ac) {
            FUN_1000d56f(auStack_230);
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x1a4,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x141) {
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x139,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x8a) {
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x82,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x80) {
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x78,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x7f) {
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x77,auStack_230,&stack0xfffffdc0);
          }
        }
      }
    }
  }
  return 0;
}

