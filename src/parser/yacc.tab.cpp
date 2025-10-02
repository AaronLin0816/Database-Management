/* A Bison parser, made by GNU Bison 3.5.1.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2020 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <http://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Undocumented macros, especially those whose name start with YY_,
   are private implementation details.  Do not rely on them.  */

/* Identify Bison output.  */
#define YYBISON 1

/* Bison version.  */
#define YYBISON_VERSION "3.5.1"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 2

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 1 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"

/* Copyright (c) 2023 Renmin University of China
RMDB is licensed under Mulan PSL v2.
You can use this software according to the terms and conditions of the Mulan PSL v2.
You may obtain a copy of Mulan PSL v2 at:
        http://license.coscl.org.cn/MulanPSL2
THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
See the Mulan PSL v2 for more details. */

#include "ast.h"
#include "yacc.tab.h"
#include <iostream>
#include <memory>

int yylex(YYSTYPE *yylval, YYLTYPE *yylloc);

void yyerror(YYLTYPE *locp, const char* s) {
    std::cerr << "Parser Error at line " << locp->first_line << " column " << locp->first_column << ": " << s << std::endl;
}

using namespace wsdb;
using namespace ast;

#line 96 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

/* Enabling verbose error messages.  */
#ifdef YYERROR_VERBOSE
# undef YYERROR_VERBOSE
# define YYERROR_VERBOSE 1
#else
# define YYERROR_VERBOSE 1
#endif

/* Use api.header.include to #include this header
   instead of duplicating it here.  */
#ifndef YY_YY_HOME_LSZ_DESKTOP_NJU_DBPRACTICE_SRC_PARSER_YACC_TAB_H_INCLUDED
# define YY_YY_HOME_LSZ_DESKTOP_NJU_DBPRACTICE_SRC_PARSER_YACC_TAB_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token type.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    EXPLAIN = 258,
    SHOW = 259,
    TABLES = 260,
    CREATE = 261,
    TABLE = 262,
    DROP = 263,
    DESC = 264,
    INSERT = 265,
    INTO = 266,
    VALUES = 267,
    DELETE = 268,
    FROM = 269,
    OPEN = 270,
    DATABASE = 271,
    ON = 272,
    ASC = 273,
    AS = 274,
    ORDER = 275,
    GROUP = 276,
    BY = 277,
    SUM = 278,
    AVG = 279,
    MAX = 280,
    MIN = 281,
    COUNT = 282,
    IN = 283,
    STATIC_CHECKPOINT = 284,
    USING = 285,
    NESTED_LOOP_JOIN = 286,
    SORT_MERGE_JOIN = 287,
    WHERE = 288,
    HAVING = 289,
    UPDATE = 290,
    SET = 291,
    SELECT = 292,
    INT = 293,
    CHAR = 294,
    FLOAT = 295,
    BOOL = 296,
    INDEX = 297,
    AND = 298,
    JOIN = 299,
    INNER = 300,
    OUTER = 301,
    EXIT = 302,
    HELP = 303,
    TXN_BEGIN = 304,
    TXN_COMMIT = 305,
    TXN_ABORT = 306,
    TXN_ROLLBACK = 307,
    ORDER_BY = 308,
    ENABLE_NESTLOOP = 309,
    ENABLE_SORTMERGE = 310,
    STORAGE = 311,
    PAX = 312,
    NARY = 313,
    LIMIT = 314,
    LEQ = 315,
    NEQ = 316,
    GEQ = 317,
    T_EOF = 318,
    IDENTIFIER = 319,
    VALUE_STRING = 320,
    VALUE_INT = 321,
    VALUE_FLOAT = 322,
    VALUE_BOOL = 323
  };
#endif

/* Value type.  */

/* Location type.  */
#if ! defined YYLTYPE && ! defined YYLTYPE_IS_DECLARED
typedef struct YYLTYPE YYLTYPE;
struct YYLTYPE
{
  int first_line;
  int first_column;
  int last_line;
  int last_column;
};
# define YYLTYPE_IS_DECLARED 1
# define YYLTYPE_IS_TRIVIAL 1
#endif



int yyparse (void);

#endif /* !YY_YY_HOME_LSZ_DESKTOP_NJU_DBPRACTICE_SRC_PARSER_YACC_TAB_H_INCLUDED  */



#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))

/* Stored state numbers (used for stacks). */
typedef yytype_uint8 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif

#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YYUSE(E) ((void) (E))
#else
# define YYUSE(E) /* empty */
#endif

#if defined __GNUC__ && ! defined __ICC && 407 <= __GNUC__ * 100 + __GNUC_MINOR__
/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                            \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if ! defined yyoverflow || YYERROR_VERBOSE

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* ! defined yyoverflow || YYERROR_VERBOSE */


#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL \
             && defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
  YYLTYPE yyls_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE) \
             + YYSIZEOF (YYLTYPE)) \
      + 2 * YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  55
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   228

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  78
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  43
/* YYNRULES -- Number of rules.  */
#define YYNRULES  117
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  223

#define YYUNDEFTOK  2
#define YYMAXUTOK   323


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK ? yytranslate[YYX] : YYUNDEFTOK)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
      70,    71,    75,     2,    73,     2,    74,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,    69,
      76,    72,    77,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68
};

#if YYDEBUG
  /* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    74,    74,    80,    85,    90,    95,   103,   104,   105,
     106,   107,   108,   109,   113,   117,   121,   125,   132,   138,
     142,   146,   153,   159,   163,   167,   171,   175,   182,   183,
     185,   190,   194,   198,   202,   209,   216,   220,   224,   228,
     235,   239,   246,   253,   257,   261,   265,   272,   276,   283,
     287,   291,   295,   300,   306,   310,   317,   318,   325,   329,
     333,   337,   345,   346,   353,   354,   356,   360,   368,   369,
     375,   379,   383,   387,   395,   399,   406,   410,   417,   421,
     425,   429,   433,   437,   445,   450,   455,   460,   468,   472,
     476,   480,   484,   488,   492,   496,   503,   507,   514,   518,
     525,   532,   536,   540,   544,   548,   552,   556,   563,   567,
     574,   578,   582,   589,   590,   591,   594,   596
};
#endif

#if YYDEBUG || YYERROR_VERBOSE || 1
/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "$end", "error", "$undefined", "EXPLAIN", "SHOW", "TABLES", "CREATE",
  "TABLE", "DROP", "DESC", "INSERT", "INTO", "VALUES", "DELETE", "FROM",
  "OPEN", "DATABASE", "ON", "ASC", "AS", "ORDER", "GROUP", "BY", "SUM",
  "AVG", "MAX", "MIN", "COUNT", "IN", "STATIC_CHECKPOINT", "USING",
  "NESTED_LOOP_JOIN", "SORT_MERGE_JOIN", "WHERE", "HAVING", "UPDATE",
  "SET", "SELECT", "INT", "CHAR", "FLOAT", "BOOL", "INDEX", "AND", "JOIN",
  "INNER", "OUTER", "EXIT", "HELP", "TXN_BEGIN", "TXN_COMMIT", "TXN_ABORT",
  "TXN_ROLLBACK", "ORDER_BY", "ENABLE_NESTLOOP", "ENABLE_SORTMERGE",
  "STORAGE", "PAX", "NARY", "LIMIT", "LEQ", "NEQ", "GEQ", "T_EOF",
  "IDENTIFIER", "VALUE_STRING", "VALUE_INT", "VALUE_FLOAT", "VALUE_BOOL",
  "';'", "'('", "')'", "'='", "','", "'.'", "'*'", "'<'", "'>'", "$accept",
  "start", "stmt", "txnStmt", "logStmt", "dbStmt", "indexStmt", "ddl",
  "optStorageModel", "dml", "selectStmt", "optLimit", "fieldList",
  "colNameList", "field", "type", "valueList", "value",
  "colListWithoutAlias", "optGroupByClause", "condition", "optWhereClause",
  "optUsingJoinClause", "conditionAgg", "optHavingClause", "havingClause",
  "whereClause", "col", "aggCol", "colList", "optAlias", "op", "expr",
  "setClauses", "setClause", "selector", "table", "tableList",
  "opt_order_clause", "order_clause", "opt_asc_desc", "tbName", "colName", YY_NULLPTR
};
#endif

# ifdef YYPRINT
/* YYTOKNUM[NUM] -- (External) token number corresponding to the
   (internal) symbol number NUM (which must be that of a token).  */
static const yytype_int16 yytoknum[] =
{
       0,   256,   257,   258,   259,   260,   261,   262,   263,   264,
     265,   266,   267,   268,   269,   270,   271,   272,   273,   274,
     275,   276,   277,   278,   279,   280,   281,   282,   283,   284,
     285,   286,   287,   288,   289,   290,   291,   292,   293,   294,
     295,   296,   297,   298,   299,   300,   301,   302,   303,   304,
     305,   306,   307,   308,   309,   310,   311,   312,   313,   314,
     315,   316,   317,   318,   319,   320,   321,   322,   323,    59,
      40,    41,    61,    44,    46,    42,    60,    62
};
# endif

#define YYPACT_NINF (-142)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-117)

#define yytable_value_is_error(Yyn) \
  0

  /* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
     STATE-NUM.  */
static const yytype_int16 yypact[] =
{
      78,   127,     6,   132,    14,   -50,    13,    22,    39,   -50,
      19,  -142,  -142,  -142,  -142,  -142,  -142,  -142,    70,     3,
    -142,  -142,  -142,  -142,  -142,  -142,  -142,    10,  -142,    66,
     -50,    11,  -142,   -50,   -50,   -50,  -142,  -142,   -50,   -50,
      21,    54,    31,    68,    74,    76,    77,    18,  -142,   130,
     130,    85,   136,    92,  -142,  -142,  -142,  -142,   -50,    95,
    -142,   110,  -142,   111,   172,   152,  -142,   122,   123,   123,
     123,   123,   -52,   122,  -142,  -142,    79,   -42,   122,  -142,
     122,   122,   122,   118,   123,  -142,  -142,   -26,  -142,   117,
     119,   120,   121,   124,   125,   126,  -142,   130,   130,   156,
    -142,   -24,    64,  -142,   -21,  -142,    -1,    27,  -142,    43,
      89,  -142,   151,    35,   122,  -142,    89,  -142,  -142,  -142,
    -142,  -142,  -142,  -142,  -142,   128,   -42,   178,   -50,   158,
     159,   144,   122,  -142,   134,  -142,  -142,  -142,  -142,   122,
    -142,  -142,  -142,  -142,  -142,    50,  -142,   123,   135,  -142,
    -142,  -142,  -142,  -142,  -142,   105,  -142,  -142,  -142,  -142,
     184,   186,  -142,   -50,   -50,   137,  -142,  -142,   142,  -142,
    -142,    89,  -142,    52,   156,  -142,  -142,  -142,     7,   188,
     177,  -142,  -142,   -25,   141,  -142,   143,    61,   145,  -142,
    -142,  -142,   123,   123,    79,   183,  -142,  -142,  -142,  -142,
    -142,  -142,   146,  -142,   146,  -142,  -142,   174,    91,    33,
     161,   123,    79,    89,  -142,  -142,   149,  -142,  -142,  -142,
    -142,  -142,  -142
};

  /* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
     Performed when YYTABLE does not specify something else to do.  Zero
     means the default is an error.  */
static const yytype_int8 yydefact[] =
{
      13,    13,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     5,     4,    14,    15,    16,    17,     6,     0,     0,
      10,    12,     7,    11,     8,     9,    34,     0,    19,     0,
       0,     0,    18,     0,     0,     0,   116,    25,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   117,   101,    89,
      89,   102,     0,     0,    77,     1,     2,     3,     0,     0,
      20,     0,    24,     0,     0,    62,    21,     0,     0,     0,
       0,     0,     0,     0,    84,    85,     0,     0,     0,    22,
       0,     0,     0,     0,     0,    32,   117,    62,    98,     0,
       0,     0,     0,     0,     0,     0,    88,    89,    89,     0,
     108,    62,   103,    76,     0,    38,     0,     0,    40,     0,
      53,    74,    63,     0,     0,    33,    53,    79,    80,    81,
      82,    83,    78,    86,    87,     0,     0,   111,     0,     0,
       0,    28,     0,    43,     0,    46,    44,    42,    26,     0,
      27,    51,    49,    50,    52,     0,    47,     0,     0,    94,
      93,    95,    90,    91,    92,    53,    99,   100,   104,   109,
       0,    56,   105,     0,     0,     0,    23,    39,     0,    41,
      31,    53,    75,    53,     0,    96,    97,    58,   115,     0,
      68,   106,   107,     0,     0,    48,     0,     0,     0,   114,
     113,   110,     0,     0,     0,    64,    30,    29,    45,    60,
      61,    59,   112,    54,    57,    70,    71,    69,     0,     0,
      37,     0,     0,    53,    65,    66,     0,    35,    55,    72,
      73,    67,    36
};

  /* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -142,  -142,   217,  -142,  -142,  -142,  -142,  -142,  -142,  -142,
     -96,  -142,  -142,   139,    90,  -142,    51,  -114,    30,  -142,
    -141,   -74,  -142,    15,  -142,  -142,  -142,   -10,    -2,  -142,
     -30,    17,  -142,  -142,   112,  -142,   102,  -142,  -142,  -142,
    -142,    -4,   -63
};

  /* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,    18,    19,    20,    21,    22,    23,    24,   166,    25,
      26,   217,   104,   107,   105,   137,   145,   146,   202,   180,
     111,    85,   210,   206,   195,   207,   112,   113,   208,    51,
      74,   155,   177,    87,    88,    52,   100,   101,   161,   191,
     192,    53,    54
};

  /* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
     positive, shift that token.  If negative, reduce the rule whose
     number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      49,    37,   157,   125,    89,    41,   172,    84,    50,    84,
      96,    28,    47,   115,    36,   103,   189,   106,   108,   108,
      75,    34,    36,    94,    38,   190,    59,   127,    99,    61,
      62,    63,   196,   197,    64,    65,    39,   133,   134,   135,
     136,   175,    42,    43,    44,    45,    46,   114,    29,   126,
     131,    89,   132,   205,    79,    40,    35,   185,    90,    91,
      92,    93,    95,   148,   214,   215,    97,   123,   124,   106,
      55,   219,    56,   102,    98,    60,   169,   186,   188,    57,
      58,     1,     2,    47,     3,    66,     4,     5,     6,    10,
      67,     7,  -116,     8,    48,   149,   150,   151,   138,   221,
     139,    68,    42,    43,    44,    45,    46,   152,   128,   129,
     130,   153,   154,     9,   140,    10,   139,   141,   142,   143,
     144,   170,   102,   171,   162,    11,    12,    13,    14,    15,
      16,     2,   200,     3,   171,     4,     5,     6,    69,    30,
       7,    17,     8,    47,    70,   176,    71,    72,    31,    73,
      77,   149,   150,   151,   141,   142,   143,   144,    76,   181,
     182,    32,     9,   152,    10,    80,    78,   153,   154,    47,
     141,   142,   143,   144,    33,   174,    13,    14,    15,    16,
      81,    82,   203,   203,    83,    84,    86,    47,   110,   116,
     117,   118,   119,    10,   147,   120,   121,   122,   160,   158,
     165,   218,   163,   164,   168,   173,   178,   179,   184,   183,
     193,   194,   198,   209,   199,   222,   201,   212,    27,   211,
     216,   109,   167,   204,   187,   213,   156,   220,   159
};

static const yytype_uint8 yycheck[] =
{
      10,     5,   116,    99,    67,     9,   147,    33,    10,    33,
      73,     5,    64,    87,    64,    78,     9,    80,    81,    82,
      50,     7,    64,    75,    11,    18,    30,   101,    70,    33,
      34,    35,    57,    58,    38,    39,    14,    38,    39,    40,
      41,   155,    23,    24,    25,    26,    27,    73,    42,    73,
      71,   114,    73,   194,    58,    16,    42,   171,    68,    69,
      70,    71,    72,    28,    31,    32,    76,    97,    98,   132,
       0,   212,    69,    77,    76,    64,   139,   173,   174,    69,
      14,     3,     4,    64,     6,    64,     8,     9,    10,    37,
      36,    13,    74,    15,    75,    60,    61,    62,    71,   213,
      73,    70,    23,    24,    25,    26,    27,    72,    44,    45,
      46,    76,    77,    35,    71,    37,    73,    65,    66,    67,
      68,    71,   126,    73,   128,    47,    48,    49,    50,    51,
      52,     4,    71,     6,    73,     8,     9,    10,    70,     7,
      13,    63,    15,    64,    70,   155,    70,    70,    16,    19,
      14,    60,    61,    62,    65,    66,    67,    68,    73,   163,
     164,    29,    35,    72,    37,    70,    74,    76,    77,    64,
      65,    66,    67,    68,    42,    70,    49,    50,    51,    52,
      70,    70,   192,   193,    12,    33,    64,    64,    70,    72,
      71,    71,    71,    37,    43,    71,    71,    71,    20,    71,
      56,   211,    44,    44,    70,    70,    22,    21,    66,    72,
      22,    34,    71,    30,    71,    66,    71,    43,     1,    73,
      59,    82,   132,   193,   173,   208,   114,   212,   126
};

  /* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
     symbol of state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     3,     4,     6,     8,     9,    10,    13,    15,    35,
      37,    47,    48,    49,    50,    51,    52,    63,    79,    80,
      81,    82,    83,    84,    85,    87,    88,    80,     5,    42,
       7,    16,    29,    42,     7,    42,    64,   119,    11,    14,
      16,   119,    23,    24,    25,    26,    27,    64,    75,   105,
     106,   107,   113,   119,   120,     0,    69,    69,    14,   119,
      64,   119,   119,   119,   119,   119,    64,    36,    70,    70,
      70,    70,    70,    19,   108,   108,    73,    14,    74,   119,
      70,    70,    70,    12,    33,    99,    64,   111,   112,   120,
     105,   105,   105,   105,    75,   105,   120,   105,   106,    70,
     114,   115,   119,   120,    90,    92,   120,    91,   120,    91,
      70,    98,   104,   105,    73,    99,    72,    71,    71,    71,
      71,    71,    71,   108,   108,    88,    73,    99,    44,    45,
      46,    71,    73,    38,    39,    40,    41,    93,    71,    73,
      71,    65,    66,    67,    68,    94,    95,    43,    28,    60,
      61,    62,    72,    76,    77,   109,   112,    95,    71,   114,
      20,   116,   119,    44,    44,    56,    86,    92,    70,   120,
      71,    73,    98,    70,    70,    95,   105,   110,    22,    21,
      97,   119,   119,    72,    66,    95,    88,    94,    88,     9,
      18,   117,   118,    22,    34,   102,    57,    58,    71,    71,
      71,    71,    96,   105,    96,    98,   101,   103,   106,    30,
     100,    73,    43,   109,    31,    32,    59,    89,   105,    98,
     101,    95,    66
};

  /* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_int8 yyr1[] =
{
       0,    78,    79,    79,    79,    79,    79,    80,    80,    80,
      80,    80,    80,    80,    81,    81,    81,    81,    82,    83,
      83,    83,    84,    85,    85,    85,    85,    85,    86,    86,
      86,    87,    87,    87,    87,    88,    89,    89,    90,    90,
      91,    91,    92,    93,    93,    93,    93,    94,    94,    95,
      95,    95,    95,    95,    96,    96,    97,    97,    98,    98,
      98,    98,    99,    99,   100,   100,   100,   101,   102,   102,
     103,   103,   103,   103,   104,   104,   105,   105,   106,   106,
     106,   106,   106,   106,   107,   107,   107,   107,   108,   108,
     109,   109,   109,   109,   109,   109,   110,   110,   111,   111,
     112,   113,   113,   114,   114,   114,   114,   114,   115,   115,
     116,   116,   117,   118,   118,   118,   119,   120
};

  /* YYR2[YYN] -- Number of symbols on the right hand side of rule YYN.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     2,     3,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     0,     1,     1,     1,     1,     2,     2,
       3,     3,     4,     7,     3,     2,     6,     6,     0,     3,
       3,     7,     4,     5,     1,    10,     2,     0,     1,     3,
       1,     3,     2,     1,     1,     4,     1,     1,     3,     1,
       1,     1,     1,     0,     1,     3,     0,     3,     3,     5,
       5,     5,     0,     2,     0,     2,     2,     3,     0,     2,
       1,     1,     3,     3,     1,     3,     3,     1,     4,     4,
       4,     4,     4,     4,     2,     2,     4,     4,     2,     0,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     3,
       3,     1,     1,     1,     3,     3,     4,     4,     1,     3,
       3,     0,     2,     1,     1,     0,     1,     1
};


#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)
#define YYEMPTY         (-2)
#define YYEOF           0

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (&yylloc, YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Error token number */
#define YYTERROR        1
#define YYERRCODE       256


/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

#ifndef YYLLOC_DEFAULT
# define YYLLOC_DEFAULT(Current, Rhs, N)                                \
    do                                                                  \
      if (N)                                                            \
        {                                                               \
          (Current).first_line   = YYRHSLOC (Rhs, 1).first_line;        \
          (Current).first_column = YYRHSLOC (Rhs, 1).first_column;      \
          (Current).last_line    = YYRHSLOC (Rhs, N).last_line;         \
          (Current).last_column  = YYRHSLOC (Rhs, N).last_column;       \
        }                                                               \
      else                                                              \
        {                                                               \
          (Current).first_line   = (Current).last_line   =              \
            YYRHSLOC (Rhs, 0).last_line;                                \
          (Current).first_column = (Current).last_column =              \
            YYRHSLOC (Rhs, 0).last_column;                              \
        }                                                               \
    while (0)
#endif

#define YYRHSLOC(Rhs, K) ((Rhs)[K])


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)


/* YY_LOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

#ifndef YY_LOCATION_PRINT
# if defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL

/* Print *YYLOCP on YYO.  Private, do not rely on its existence. */

YY_ATTRIBUTE_UNUSED
static int
yy_location_print_ (FILE *yyo, YYLTYPE const * const yylocp)
{
  int res = 0;
  int end_col = 0 != yylocp->last_column ? yylocp->last_column - 1 : 0;
  if (0 <= yylocp->first_line)
    {
      res += YYFPRINTF (yyo, "%d", yylocp->first_line);
      if (0 <= yylocp->first_column)
        res += YYFPRINTF (yyo, ".%d", yylocp->first_column);
    }
  if (0 <= yylocp->last_line)
    {
      if (yylocp->first_line < yylocp->last_line)
        {
          res += YYFPRINTF (yyo, "-%d", yylocp->last_line);
          if (0 <= end_col)
            res += YYFPRINTF (yyo, ".%d", end_col);
        }
      else if (0 <= end_col && yylocp->first_column < end_col)
        res += YYFPRINTF (yyo, "-%d", end_col);
    }
  return res;
 }

#  define YY_LOCATION_PRINT(File, Loc)          \
  yy_location_print_ (File, &(Loc))

# else
#  define YY_LOCATION_PRINT(File, Loc) ((void) 0)
# endif
#endif


# define YY_SYMBOL_PRINT(Title, Type, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Type, Value, Location); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo, int yytype, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
{
  FILE *yyoutput = yyo;
  YYUSE (yyoutput);
  YYUSE (yylocationp);
  if (!yyvaluep)
    return;
# ifdef YYPRINT
  if (yytype < YYNTOKENS)
    YYPRINT (yyo, yytoknum[yytype], *yyvaluep);
# endif
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YYUSE (yytype);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo, int yytype, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
{
  YYFPRINTF (yyo, "%s %s (",
             yytype < YYNTOKENS ? "token" : "nterm", yytname[yytype]);

  YY_LOCATION_PRINT (yyo, *yylocationp);
  YYFPRINTF (yyo, ": ");
  yy_symbol_value_print (yyo, yytype, yyvaluep, yylocationp);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp, YYLTYPE *yylsp, int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       yystos[+yyssp[yyi + 1 - yynrhs]],
                       &yyvsp[(yyi + 1) - (yynrhs)]
                       , &(yylsp[(yyi + 1) - (yynrhs)])                       );
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, yylsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args)
# define YY_SYMBOL_PRINT(Title, Type, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif


#if YYERROR_VERBOSE

# ifndef yystrlen
#  if defined __GLIBC__ && defined _STRING_H
#   define yystrlen(S) (YY_CAST (YYPTRDIFF_T, strlen (S)))
#  else
/* Return the length of YYSTR.  */
static YYPTRDIFF_T
yystrlen (const char *yystr)
{
  YYPTRDIFF_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
#  endif
# endif

# ifndef yystpcpy
#  if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#   define yystpcpy stpcpy
#  else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
static char *
yystpcpy (char *yydest, const char *yysrc)
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
#  endif
# endif

# ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYPTRDIFF_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYPTRDIFF_T yyn = 0;
      char const *yyp = yystr;

      for (;;)
        switch (*++yyp)
          {
          case '\'':
          case ',':
            goto do_not_strip_quotes;

          case '\\':
            if (*++yyp != '\\')
              goto do_not_strip_quotes;
            else
              goto append;

          append:
          default:
            if (yyres)
              yyres[yyn] = *yyp;
            yyn++;
            break;

          case '"':
            if (yyres)
              yyres[yyn] = '\0';
            return yyn;
          }
    do_not_strip_quotes: ;
    }

  if (yyres)
    return yystpcpy (yyres, yystr) - yyres;
  else
    return yystrlen (yystr);
}
# endif

/* Copy into *YYMSG, which is of size *YYMSG_ALLOC, an error message
   about the unexpected token YYTOKEN for the state stack whose top is
   YYSSP.

   Return 0 if *YYMSG was successfully written.  Return 1 if *YYMSG is
   not large enough to hold the message.  In that case, also set
   *YYMSG_ALLOC to the required number of bytes.  Return 2 if the
   required number of bytes is too large to store.  */
static int
yysyntax_error (YYPTRDIFF_T *yymsg_alloc, char **yymsg,
                yy_state_t *yyssp, int yytoken)
{
  enum { YYERROR_VERBOSE_ARGS_MAXIMUM = 5 };
  /* Internationalized format string. */
  const char *yyformat = YY_NULLPTR;
  /* Arguments of yyformat: reported tokens (one for the "unexpected",
     one per "expected"). */
  char const *yyarg[YYERROR_VERBOSE_ARGS_MAXIMUM];
  /* Actual size of YYARG. */
  int yycount = 0;
  /* Cumulated lengths of YYARG.  */
  YYPTRDIFF_T yysize = 0;

  /* There are many possibilities here to consider:
     - If this state is a consistent state with a default action, then
       the only way this function was invoked is if the default action
       is an error action.  In that case, don't check for expected
       tokens because there are none.
     - The only way there can be no lookahead present (in yychar) is if
       this state is a consistent state with a default action.  Thus,
       detecting the absence of a lookahead is sufficient to determine
       that there is no unexpected or expected token to report.  In that
       case, just report a simple "syntax error".
     - Don't assume there isn't a lookahead just because this state is a
       consistent state with a default action.  There might have been a
       previous inconsistent state, consistent state with a non-default
       action, or user semantic action that manipulated yychar.
     - Of course, the expected token list depends on states to have
       correct lookahead information, and it depends on the parser not
       to perform extra reductions after fetching a lookahead from the
       scanner and before detecting a syntax error.  Thus, state merging
       (from LALR or IELR) and default reductions corrupt the expected
       token list.  However, the list is correct for canonical LR with
       one exception: it will still contain any token that will not be
       accepted due to an error action in a later state.
  */
  if (yytoken != YYEMPTY)
    {
      int yyn = yypact[+*yyssp];
      YYPTRDIFF_T yysize0 = yytnamerr (YY_NULLPTR, yytname[yytoken]);
      yysize = yysize0;
      yyarg[yycount++] = yytname[yytoken];
      if (!yypact_value_is_default (yyn))
        {
          /* Start YYX at -YYN if negative to avoid negative indexes in
             YYCHECK.  In other words, skip the first -YYN actions for
             this state because they are default actions.  */
          int yyxbegin = yyn < 0 ? -yyn : 0;
          /* Stay within bounds of both yycheck and yytname.  */
          int yychecklim = YYLAST - yyn + 1;
          int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
          int yyx;

          for (yyx = yyxbegin; yyx < yyxend; ++yyx)
            if (yycheck[yyx + yyn] == yyx && yyx != YYTERROR
                && !yytable_value_is_error (yytable[yyx + yyn]))
              {
                if (yycount == YYERROR_VERBOSE_ARGS_MAXIMUM)
                  {
                    yycount = 1;
                    yysize = yysize0;
                    break;
                  }
                yyarg[yycount++] = yytname[yyx];
                {
                  YYPTRDIFF_T yysize1
                    = yysize + yytnamerr (YY_NULLPTR, yytname[yyx]);
                  if (yysize <= yysize1 && yysize1 <= YYSTACK_ALLOC_MAXIMUM)
                    yysize = yysize1;
                  else
                    return 2;
                }
              }
        }
    }

  switch (yycount)
    {
# define YYCASE_(N, S)                      \
      case N:                               \
        yyformat = S;                       \
      break
    default: /* Avoid compiler warnings. */
      YYCASE_(0, YY_("syntax error"));
      YYCASE_(1, YY_("syntax error, unexpected %s"));
      YYCASE_(2, YY_("syntax error, unexpected %s, expecting %s"));
      YYCASE_(3, YY_("syntax error, unexpected %s, expecting %s or %s"));
      YYCASE_(4, YY_("syntax error, unexpected %s, expecting %s or %s or %s"));
      YYCASE_(5, YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s"));
# undef YYCASE_
    }

  {
    /* Don't count the "%s"s in the final size, but reserve room for
       the terminator.  */
    YYPTRDIFF_T yysize1 = yysize + (yystrlen (yyformat) - 2 * yycount) + 1;
    if (yysize <= yysize1 && yysize1 <= YYSTACK_ALLOC_MAXIMUM)
      yysize = yysize1;
    else
      return 2;
  }

  if (*yymsg_alloc < yysize)
    {
      *yymsg_alloc = 2 * yysize;
      if (! (yysize <= *yymsg_alloc
             && *yymsg_alloc <= YYSTACK_ALLOC_MAXIMUM))
        *yymsg_alloc = YYSTACK_ALLOC_MAXIMUM;
      return 1;
    }

  /* Avoid sprintf, as that infringes on the user's name space.
     Don't have undefined behavior even if the translation
     produced a string with the wrong number of "%s"s.  */
  {
    char *yyp = *yymsg;
    int yyi = 0;
    while ((*yyp = *yyformat) != '\0')
      if (*yyp == '%' && yyformat[1] == 's' && yyi < yycount)
        {
          yyp += yytnamerr (yyp, yyarg[yyi++]);
          yyformat += 2;
        }
      else
        {
          ++yyp;
          ++yyformat;
        }
  }
  return 0;
}
#endif /* YYERROR_VERBOSE */

/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg, int yytype, YYSTYPE *yyvaluep, YYLTYPE *yylocationp)
{
  YYUSE (yyvaluep);
  YYUSE (yylocationp);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yytype, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YYUSE (yytype);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
/* The lookahead symbol.  */
int yychar;


/* The semantic value of the lookahead symbol.  */
/* Default value used for initialization, for pacifying older GCCs
   or non-GCC compilers.  */
YY_INITIAL_VALUE (static YYSTYPE yyval_default;)
YYSTYPE yylval YY_INITIAL_VALUE (= yyval_default);

/* Location data for the lookahead symbol.  */
static YYLTYPE yyloc_default
# if defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL
  = { 1, 1, 1, 1 }
# endif
;
YYLTYPE yylloc = yyloc_default;

    /* Number of syntax errors so far.  */
    int yynerrs;

    yy_state_fast_t yystate;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus;

    /* The stacks and their tools:
       'yyss': related to states.
       'yyvs': related to semantic values.
       'yyls': related to locations.

       Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* The state stack.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss;
    yy_state_t *yyssp;

    /* The semantic value stack.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs;
    YYSTYPE *yyvsp;

    /* The location stack.  */
    YYLTYPE yylsa[YYINITDEPTH];
    YYLTYPE *yyls;
    YYLTYPE *yylsp;

    /* The locations where the error started and ended.  */
    YYLTYPE yyerror_range[3];

    YYPTRDIFF_T yystacksize;

  int yyn;
  int yyresult;
  /* Lookahead token as an internal (translated) token number.  */
  int yytoken = 0;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;
  YYLTYPE yyloc;

#if YYERROR_VERBOSE
  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYPTRDIFF_T yymsg_alloc = sizeof yymsgbuf;
#endif

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N), yylsp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  yyssp = yyss = yyssa;
  yyvsp = yyvs = yyvsa;
  yylsp = yyls = yylsa;
  yystacksize = YYINITDEPTH;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yystate = 0;
  yyerrstatus = 0;
  yynerrs = 0;
  yychar = YYEMPTY; /* Cause a token to be read.  */
  yylsp[0] = yylloc;
  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    goto yyexhaustedlab;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;
        YYLTYPE *yyls1 = yyls;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yyls1, yysize * YYSIZEOF (*yylsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
        yyls = yyls1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        goto yyexhaustedlab;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          goto yyexhaustedlab;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
        YYSTACK_RELOCATE (yyls_alloc, yyls);
# undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;
      yylsp = yyls + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */

  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either YYEMPTY or YYEOF or a valid lookahead symbol.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token: "));
      yychar = yylex (&yylval, &yylloc);
    }

  if (yychar <= YYEOF)
    {
      yychar = yytoken = YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END
  *++yylsp = yylloc;

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];

  /* Default location. */
  YYLLOC_DEFAULT (yyloc, (yylsp - yylen), yylen);
  yyerror_range[1] = yyloc;
  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2:
#line 75 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        wsdb_ast_ = (yyvsp[-1].sv_node);
        YYACCEPT;
    }
#line 1671 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 3:
#line 81 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        wsdb_ast_ = std::make_shared<Explain>((yyvsp[-1].sv_node));
        YYACCEPT;
    }
#line 1680 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 4:
#line 86 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        wsdb_ast_ = std::make_shared<Help>();
        YYACCEPT;
    }
#line 1689 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 5:
#line 91 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        wsdb_ast_ = nullptr;
        YYACCEPT;
    }
#line 1698 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 6:
#line 96 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        wsdb_ast_ = nullptr;
        YYACCEPT;
    }
#line 1707 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 13:
#line 109 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
                  { (yyval.sv_node) = nullptr; }
#line 1713 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 14:
#line 114 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<TxnBegin>();
    }
#line 1721 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 15:
#line 118 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<TxnCommit>();
    }
#line 1729 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 16:
#line 122 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<TxnAbort>();
    }
#line 1737 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 17:
#line 126 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<TxnRollback>();
    }
#line 1745 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 18:
#line 133 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<LogStaticCheckpoint>();
    }
#line 1753 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 19:
#line 139 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<ShowTables>();
    }
#line 1761 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 20:
#line 143 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<CreateDatabase>((yyvsp[0].sv_str));
    }
#line 1769 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 21:
#line 147 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<OpenDatabase>((yyvsp[0].sv_str));
    }
#line 1777 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 22:
#line 154 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<ShowIndexes>((yyvsp[0].sv_str));
    }
#line 1785 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 23:
#line 160 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<CreateTable>((yyvsp[-4].sv_str), (yyvsp[-2].sv_fields), (yyvsp[0].sv_storage_model));
    }
#line 1793 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 24:
#line 164 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<DropTable>((yyvsp[0].sv_str));
    }
#line 1801 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 25:
#line 168 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<DescTable>((yyvsp[0].sv_str));
    }
#line 1809 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 26:
#line 172 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<CreateIndex>((yyvsp[-3].sv_str), (yyvsp[-1].sv_strs));
    }
#line 1817 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 27:
#line 176 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<DropIndex>((yyvsp[-3].sv_str), (yyvsp[-1].sv_strs));
    }
#line 1825 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 28:
#line 182 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
                  { (yyval.sv_storage_model) = NARY_MODEL; }
#line 1831 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 29:
#line 184 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    { (yyval.sv_storage_model) = NARY_MODEL; }
#line 1837 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 30:
#line 186 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    { (yyval.sv_storage_model) = PAX_MODEL; }
#line 1843 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 31:
#line 191 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<InsertStmt>((yyvsp[-4].sv_str), (yyvsp[-1].sv_vals));
    }
#line 1851 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 32:
#line 195 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<DeleteStmt>((yyvsp[-1].sv_str), (yyvsp[0].sv_conds));
    }
#line 1859 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 33:
#line 199 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<UpdateStmt>((yyvsp[-3].sv_str), (yyvsp[-1].sv_set_clauses), (yyvsp[0].sv_conds));
    }
#line 1867 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 34:
#line 203 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node) = (yyvsp[0].sv_sel);
    }
#line 1875 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 35:
#line 210 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_sel) = std::make_shared<SelectStmt>((yyvsp[-8].sv_cols), (yyvsp[-6].sv_node_arr), (yyvsp[-5].sv_conds), (yyvsp[-4].sv_orderby), (yyvsp[-3].sv_groupby), (yyvsp[-2].sv_conds), (yyvsp[-1].sv_join_strategy), (yyvsp[0].sv_int));
    }
#line 1883 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 36:
#line 217 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_int) = (yyvsp[0].sv_int);
    }
#line 1891 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 37:
#line 220 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
                    { (yyval.sv_int) = -1; }
#line 1897 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 38:
#line 225 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_fields) = std::vector<std::shared_ptr<Field>>{(yyvsp[0].sv_field)};
    }
#line 1905 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 39:
#line 229 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_fields).push_back((yyvsp[0].sv_field));
    }
#line 1913 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 40:
#line 236 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_strs) = std::vector<std::string>{(yyvsp[0].sv_str)};
    }
#line 1921 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 41:
#line 240 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_strs).push_back((yyvsp[0].sv_str));
    }
#line 1929 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 42:
#line 247 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_field) = std::make_shared<ColDef>((yyvsp[-1].sv_str), (yyvsp[0].sv_type_len));
    }
#line 1937 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 43:
#line 254 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_type_len) = std::make_shared<TypeLen>(TYPE_INT, sizeof(int));
    }
#line 1945 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 44:
#line 258 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_type_len) = std::make_shared<TypeLen>(TYPE_BOOL, sizeof(bool));
    }
#line 1953 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 45:
#line 262 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_type_len) = std::make_shared<TypeLen>(TYPE_STRING, (yyvsp[-1].sv_int));
    }
#line 1961 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 46:
#line 266 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_type_len) = std::make_shared<TypeLen>(TYPE_FLOAT, sizeof(float));
    }
#line 1969 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 47:
#line 273 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_vals) = std::vector<std::shared_ptr<Value>>{(yyvsp[0].sv_val)};
    }
#line 1977 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 48:
#line 277 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_vals).push_back((yyvsp[0].sv_val));
    }
#line 1985 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 49:
#line 284 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_val) = std::make_shared<IntLit>((yyvsp[0].sv_int));
    }
#line 1993 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 50:
#line 288 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_val) = std::make_shared<FloatLit>((yyvsp[0].sv_float));
    }
#line 2001 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 51:
#line 292 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_val) = std::make_shared<StringLit>((yyvsp[0].sv_str));
    }
#line 2009 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 52:
#line 296 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_val) = std::make_shared<BoolLit>((yyvsp[0].sv_bool));
    }
#line 2017 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 53:
#line 300 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_val) = std::make_shared<NullLit>();
    }
#line 2025 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 54:
#line 307 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_cols) = std::vector<std::shared_ptr<Col>>{(yyvsp[0].sv_col)};
    }
#line 2033 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 55:
#line 311 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_cols).push_back((yyvsp[0].sv_col));
    }
#line 2041 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 56:
#line 317 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
                      { /* ignore*/ }
#line 2047 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 57:
#line 319 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_groupby) = std::make_shared<GroupBy>((yyvsp[0].sv_cols));
    }
#line 2055 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 58:
#line 326 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_cond) = std::make_shared<BinaryExpr>((yyvsp[-2].sv_col), (yyvsp[-1].sv_comp_op), (yyvsp[0].sv_expr));
    }
#line 2063 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 59:
#line 330 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_cond) = std::make_shared<BinaryExpr>((yyvsp[-4].sv_col), (yyvsp[-3].sv_comp_op), (yyvsp[-1].sv_sel));
    }
#line 2071 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 60:
#line 334 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_cond) = std::make_shared<BinaryExpr>((yyvsp[-4].sv_col), OP_IN, (yyvsp[-1].sv_sel));
    }
#line 2079 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 61:
#line 338 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        auto arr = std::make_shared<ArrLit>((yyvsp[-1].sv_vals));
        (yyval.sv_cond) = std::make_shared<BinaryExpr>((yyvsp[-4].sv_col), OP_IN, arr);
    }
#line 2088 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 62:
#line 345 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
                      { /* ignore*/ }
#line 2094 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 63:
#line 347 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_conds) = (yyvsp[0].sv_conds);
    }
#line 2102 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 64:
#line 353 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
                  {(yyval.sv_join_strategy) = NESTED_LOOP;}
#line 2108 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 65:
#line 355 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {   (yyval.sv_join_strategy) = NESTED_LOOP;  }
#line 2114 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 66:
#line 357 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {   (yyval.sv_join_strategy) = SORT_MERGE;}
#line 2120 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 67:
#line 361 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_cond) = std::make_shared<BinaryExpr>((yyvsp[-2].sv_col), (yyvsp[-1].sv_comp_op), (yyvsp[0].sv_val));
    }
#line 2128 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 68:
#line 368 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
                      { /* ignore*/ }
#line 2134 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 69:
#line 370 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_conds) = (yyvsp[0].sv_conds);
    }
#line 2142 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 70:
#line 376 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_conds) = std::vector<std::shared_ptr<BinaryExpr>>{(yyvsp[0].sv_cond)};
    }
#line 2150 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 71:
#line 380 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_conds) = std::vector<std::shared_ptr<BinaryExpr>>{(yyvsp[0].sv_cond)};
    }
#line 2158 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 72:
#line 384 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_conds).push_back((yyvsp[0].sv_cond));
    }
#line 2166 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 73:
#line 388 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_conds).push_back((yyvsp[0].sv_cond));
    }
#line 2174 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 74:
#line 396 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_conds) = std::vector<std::shared_ptr<BinaryExpr>>{(yyvsp[0].sv_cond)};
    }
#line 2182 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 75:
#line 400 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_conds).push_back((yyvsp[0].sv_cond));
    }
#line 2190 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 76:
#line 407 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>((yyvsp[-2].sv_str), (yyvsp[0].sv_str));
    }
#line 2198 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 77:
#line 411 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<Col>("", (yyvsp[0].sv_str));
    }
#line 2206 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 78:
#line 418 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<AggCol>((yyvsp[-1].sv_col), AGG_COUNT);
    }
#line 2214 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 79:
#line 422 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<AggCol>((yyvsp[-1].sv_col), AGG_SUM);
    }
#line 2222 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 80:
#line 426 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<AggCol>((yyvsp[-1].sv_col), AGG_AVG);
    }
#line 2230 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 81:
#line 430 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<AggCol>((yyvsp[-1].sv_col), AGG_MAX);
    }
#line 2238 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 82:
#line 434 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_col) = std::make_shared<AggCol>((yyvsp[-1].sv_col), AGG_MIN);
    }
#line 2246 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 83:
#line 438 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        auto col = std::make_shared<Col>("", "*");
        (yyval.sv_col) = std::make_shared<AggCol>(col, AGG_COUNT_STAR);
    }
#line 2255 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 84:
#line 446 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_cols) = std::vector<std::shared_ptr<Col>>{(yyvsp[-1].sv_col)};
        (yyval.sv_cols)[0]->setAlias((yyvsp[0].sv_str));
    }
#line 2264 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 85:
#line 451 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_cols) = std::vector<std::shared_ptr<Col>>{(yyvsp[-1].sv_col)};
        (yyval.sv_cols)[0]->setAlias((yyvsp[0].sv_str));
    }
#line 2273 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 86:
#line 456 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_cols).push_back((yyvsp[-1].sv_col));
        (yyval.sv_cols).back()->setAlias((yyvsp[0].sv_str));
    }
#line 2282 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 87:
#line 461 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_cols).push_back((yyvsp[-1].sv_col));
        (yyval.sv_cols).back()->setAlias((yyvsp[0].sv_str));
    }
#line 2291 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 88:
#line 469 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_str) = (yyvsp[0].sv_str);
    }
#line 2299 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 89:
#line 472 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
                      { (yyval.sv_str) = ""; }
#line 2305 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 90:
#line 477 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_comp_op) = OP_EQ;
    }
#line 2313 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 91:
#line 481 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_comp_op) = OP_LT;
    }
#line 2321 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 92:
#line 485 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_comp_op) = OP_GT;
    }
#line 2329 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 93:
#line 489 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_comp_op) = OP_NE;
    }
#line 2337 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 94:
#line 493 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_comp_op) = OP_LE;
    }
#line 2345 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 95:
#line 497 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_comp_op) = OP_GE;
    }
#line 2353 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 96:
#line 504 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_expr) = std::static_pointer_cast<Expr>((yyvsp[0].sv_val));
    }
#line 2361 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 97:
#line 508 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_expr) = std::static_pointer_cast<Expr>((yyvsp[0].sv_col));
    }
#line 2369 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 98:
#line 515 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_set_clauses) = std::vector<std::shared_ptr<SetClause>>{(yyvsp[0].sv_set_clause)};
    }
#line 2377 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 99:
#line 519 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_set_clauses).push_back((yyvsp[0].sv_set_clause));
    }
#line 2385 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 100:
#line 526 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_set_clause) = std::make_shared<SetClause>((yyvsp[-2].sv_str), (yyvsp[0].sv_val));
    }
#line 2393 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 101:
#line 533 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_cols) = {};
    }
#line 2401 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 103:
#line 541 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<ExplicitTable>((yyvsp[0].sv_str));
    }
#line 2409 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 104:
#line 545 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node) = (yyvsp[-1].sv_sel);
    }
#line 2417 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 105:
#line 549 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<JoinExpr>((yyvsp[-2].sv_str), (yyvsp[0].sv_str), INNER_JOIN);
    }
#line 2425 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 106:
#line 553 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<JoinExpr>((yyvsp[-3].sv_str), (yyvsp[0].sv_str), INNER_JOIN);
    }
#line 2433 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 107:
#line 557 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node) = std::make_shared<JoinExpr>((yyvsp[-3].sv_str), (yyvsp[0].sv_str), OUTER_JOIN);
    }
#line 2441 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 108:
#line 564 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node_arr) = std::vector<std::shared_ptr<TreeNode>>{(yyvsp[0].sv_node)};
    }
#line 2449 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 109:
#line 568 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_node_arr).push_back((yyvsp[0].sv_node));
    }
#line 2457 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 110:
#line 575 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_orderby) = (yyvsp[0].sv_orderby);
    }
#line 2465 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 111:
#line 578 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
                      { /* ignore*/ }
#line 2471 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 112:
#line 583 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
    {
        (yyval.sv_orderby) = std::make_shared<OrderBy>((yyvsp[-1].sv_orderby_dir), (yyvsp[0].sv_cols));
    }
#line 2479 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 113:
#line 589 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
                    { (yyval.sv_orderby_dir) = OrderBy_ASC;     }
#line 2485 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 114:
#line 590 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
                    { (yyval.sv_orderby_dir) = OrderBy_DESC;    }
#line 2491 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;

  case 115:
#line 591 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"
                    { (yyval.sv_orderby_dir) = OrderBy_ASC; }
#line 2497 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"
    break;


#line 2501 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.tab.cpp"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", yyr1[yyn], &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);

  *++yyvsp = yyval;
  *++yylsp = yyloc;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYEMPTY : YYTRANSLATE (yychar);

  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
#if ! YYERROR_VERBOSE
      yyerror (&yylloc, YY_("syntax error"));
#else
# define YYSYNTAX_ERROR yysyntax_error (&yymsg_alloc, &yymsg, \
                                        yyssp, yytoken)
      {
        char const *yymsgp = YY_("syntax error");
        int yysyntax_error_status;
        yysyntax_error_status = YYSYNTAX_ERROR;
        if (yysyntax_error_status == 0)
          yymsgp = yymsg;
        else if (yysyntax_error_status == 1)
          {
            if (yymsg != yymsgbuf)
              YYSTACK_FREE (yymsg);
            yymsg = YY_CAST (char *, YYSTACK_ALLOC (YY_CAST (YYSIZE_T, yymsg_alloc)));
            if (!yymsg)
              {
                yymsg = yymsgbuf;
                yymsg_alloc = sizeof yymsgbuf;
                yysyntax_error_status = 2;
              }
            else
              {
                yysyntax_error_status = YYSYNTAX_ERROR;
                yymsgp = yymsg;
              }
          }
        yyerror (&yylloc, yymsgp);
        if (yysyntax_error_status == 2)
          goto yyexhaustedlab;
      }
# undef YYSYNTAX_ERROR
#endif
    }

  yyerror_range[1] = yylloc;

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval, &yylloc);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYTERROR;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYTERROR)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;

      yyerror_range[1] = *yylsp;
      yydestruct ("Error: popping",
                  yystos[yystate], yyvsp, yylsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  yyerror_range[2] = yylloc;
  /* Using YYLLOC is tempting, but would change the location of
     the lookahead.  YYLOC is available though.  */
  YYLLOC_DEFAULT (yyloc, yyerror_range, 2);
  *++yylsp = yyloc;

  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", yystos[yyn], yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturn;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturn;


#if !defined yyoverflow || YYERROR_VERBOSE
/*-------------------------------------------------.
| yyexhaustedlab -- memory exhaustion comes here.  |
`-------------------------------------------------*/
yyexhaustedlab:
  yyerror (&yylloc, YY_("memory exhausted"));
  yyresult = 2;
  /* Fall through.  */
#endif


/*-----------------------------------------------------.
| yyreturn -- parsing is finished, return the result.  |
`-----------------------------------------------------*/
yyreturn:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval, &yylloc);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  yystos[+*yyssp], yyvsp, yylsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
#if YYERROR_VERBOSE
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
#endif
  return yyresult;
}
#line 597 "/home/lsz/Desktop/NJU_DBPractice/src/parser/yacc.y"

