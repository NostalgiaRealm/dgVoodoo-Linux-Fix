/*
 * FUN_1000b4cc at 1000b4cc
 * undefined1 __fastcall FUN_1000b4cc(undefined4 param_1, int * param_2)
 * Address ranges: 1000b4cc-1000bf4e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x1000b57b) */
/* WARNING: Removing unreachable block (ram,0x1000b589) */
/* WARNING: Removing unreachable block (ram,0x1000b596) */
/* WARNING: Removing unreachable block (ram,0x1000b598) */
/* WARNING: Removing unreachable block (ram,0x1000b657) */
/* WARNING: Removing unreachable block (ram,0x1000b665) */
/* WARNING: Removing unreachable block (ram,0x1000b731) */
/* WARNING: Removing unreachable block (ram,0x1000b73f) */
/* WARNING: Removing unreachable block (ram,0x1000b80b) */
/* WARNING: Removing unreachable block (ram,0x1000b819) */
/* WARNING: Removing unreachable block (ram,0x1000b8e9) */
/* WARNING: Removing unreachable block (ram,0x1000b905) */
/* WARNING: Removing unreachable block (ram,0x1000b913) */
/* WARNING: Removing unreachable block (ram,0x1000b91d) */
/* WARNING: Removing unreachable block (ram,0x1000b92b) */
/* WARNING: Removing unreachable block (ram,0x1000b8f3) */
/* WARNING: Removing unreachable block (ram,0x1000b9f7) */
/* WARNING: Removing unreachable block (ram,0x1000ba05) */
/* WARNING: Removing unreachable block (ram,0x1000baa8) */
/* WARNING: Removing unreachable block (ram,0x1000badf) */
/* WARNING: Removing unreachable block (ram,0x1000ba9e) */
/* WARNING: Removing unreachable block (ram,0x1000baf1) */
/* WARNING: Removing unreachable block (ram,0x1000baff) */
/* WARNING: Removing unreachable block (ram,0x1000bb0d) */
/* WARNING: Removing unreachable block (ram,0x1000bb44) */
/* WARNING: Removing unreachable block (ram,0x1000bbe7) */
/* WARNING: Removing unreachable block (ram,0x1000bc1e) */
/* WARNING: Removing unreachable block (ram,0x1000bbdd) */
/* WARNING: Removing unreachable block (ram,0x1000bc30) */
/* WARNING: Removing unreachable block (ram,0x1000bc3e) */
/* WARNING: Removing unreachable block (ram,0x1000bc4c) */
/* WARNING: Removing unreachable block (ram,0x1000bc83) */
/* WARNING: Removing unreachable block (ram,0x1000bd46) */
/* WARNING: Removing unreachable block (ram,0x1000bd54) */
/* WARNING: Removing unreachable block (ram,0x1000be17) */
/* WARNING: Removing unreachable block (ram,0x1000be25) */
/* WARNING: Removing unreachable block (ram,0x1000bed4) */
/* WARNING: Removing unreachable block (ram,0x1000bede) */
/* WARNING: Removing unreachable block (ram,0x1000be7b) */
/* WARNING: Removing unreachable block (ram,0x1000be89) */
/* WARNING: Removing unreachable block (ram,0x1000bdb3) */
/* WARNING: Removing unreachable block (ram,0x1000bdc1) */
/* WARNING: Removing unreachable block (ram,0x1000bcd9) */
/* WARNING: Removing unreachable block (ram,0x1000bce7) */
/* WARNING: Removing unreachable block (ram,0x1000bba3) */
/* WARNING: Removing unreachable block (ram,0x1000bbb1) */
/* WARNING: Removing unreachable block (ram,0x1000ba64) */
/* WARNING: Removing unreachable block (ram,0x1000ba72) */
/* WARNING: Removing unreachable block (ram,0x1000b98a) */
/* WARNING: Removing unreachable block (ram,0x1000b998) */
/* WARNING: Removing unreachable block (ram,0x1000b878) */
/* WARNING: Removing unreachable block (ram,0x1000b886) */
/* WARNING: Removing unreachable block (ram,0x1000b79e) */
/* WARNING: Removing unreachable block (ram,0x1000b7ac) */
/* WARNING: Removing unreachable block (ram,0x1000b6c4) */
/* WARNING: Removing unreachable block (ram,0x1000b6d2) */
/* WARNING: Removing unreachable block (ram,0x1000b5ea) */
/* WARNING: Removing unreachable block (ram,0x1000b5f8) */
/* WARNING: Removing unreachable block (ram,0x1000bf23) */
/* WARNING: Removing unreachable block (ram,0x1000bf2d) */
/* WARNING: Removing unreachable block (ram,0x1000bf37) */
/* WARNING: Removing unreachable block (ram,0x1000bf44) */

undefined1 __fastcall FUN_1000b4cc(undefined4 param_1,int *param_2)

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
        FUN_10002671(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x20c,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x210) {
        FUN_1000bf4f(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x208,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x20f) {
        FUN_1000c0e1(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x207,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x20d) {
        FUN_1000c272(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x205,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x20c) {
        FUN_1000c3ff(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x204,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x209) {
        FUN_1000c58c(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x201,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x200) {
        FUN_1000c70b(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1f8,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1fd) {
        FUN_1000c87e(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1f5,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1f6) {
        FUN_10002671(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1ee,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1f0) {
        FUN_1000c9ec(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1e8,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1ec) {
        FUN_1000cb53(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1e4,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1e0) {
        FUN_1000ccb4(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1d8,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 != 0x1dc) {
        if (iVar1 == 0x1d6) {
          FUN_1000d213(auStack_230);
          uStack_234 = 0;
          (**(code **)(*param_2 + 4))(0x1ce,auStack_230,&stack0xfffffdc0);
        }
        else if (iVar1 != 0x1c6) {
          if (iVar1 == 0x1b3) {
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x1ab,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x1af) {
            FUN_1000d737(auStack_230);
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x1a7,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x1ac) {
            FUN_1000d8af(auStack_230);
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

